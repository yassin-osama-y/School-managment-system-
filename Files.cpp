#include<iostream>
#include<fstream>
#include<string>
using namespace std;
class grade
{
public:
    string id;
    int arabic;
    int english;
    int math;
    int science;
    int socialStudies;
    grade* pnext;
};
class admin
{
public:
    string id;
    string name;
    string username;
    string password;
    string phoneNumber;
    admin* pnext;
};
class parent
{
public:
    string id;
    string name;
    string username;
    string password;
    string phoneNumber;
    string student_id;
    parent* pnext;
};
class student
{
public:
    string id;
    string name;
    string username;
    string parent_id;
    string password;
    student* pnext;
};
class uniform
{
public:
    string id;
    string name;
    int price;
    uniform* pnext;
};
class payment
{
public:
    string parent_id;
    int totalToPay;
    int paid;
    int remaining;
    string student_id;
    payment* pnext;
};
class ClistAdmin
{
public:
    admin* phead;
    admin* ptail;

    ClistAdmin()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(admin* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }
    ~ClistAdmin()
    {
        admin* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};
class ClistStudent
{
public:
    student* phead;
    student* ptail;

    ClistStudent()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(student* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }

    ~ClistStudent()
    {
        student* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};
class ClistParent
{
public:
    parent* phead;
    parent* ptail;

    ClistParent()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(parent* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }

    ~ClistParent()
    {
        parent* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};
class ClistGrade
{
public:
    grade* phead;
    grade* ptail;

    ClistGrade()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(grade* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }

    ~ClistGrade()
    {
        grade* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};
class ClistIuni
{
public:
    uniform* phead;
    uniform* ptail;

    ClistIuni()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(uniform* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }

    ~ClistIuni()
    {
        uniform* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};
class ClistPayment
{
public:
    payment* phead;
    payment* ptail;

    ClistPayment()
    {
        phead = NULL;
        ptail = NULL;
    }

    void attach(payment* pnn)
    {
        if (phead == NULL)
        {
            phead = pnn;
            ptail = pnn;
        }
        else
        {
            ptail->pnext = pnn;
            ptail = pnn;
        }

        pnn->pnext = NULL;
    }

    ~ClistPayment()
    {
        payment* ptrav = phead;

        while (ptrav != NULL)
        {
            phead = ptrav->pnext;
            delete ptrav;
            ptrav = phead;
        }

        ptail = NULL;
    }
};

int main()
{

    ClistAdmin adminlist;
    ClistStudent studentlist;;
    ClistParent parentlist;
    ClistGrade gradelist;
    ClistIuni itemlist;
    ClistPayment paymentlist;

    string line;

    ifstream fileadmin;
    fileadmin.open("admin.txt");
    if (fileadmin.is_open())
    {
        string temp1[5];
        int k = 0;
        int ct = 0;
        while (getline(fileadmin, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                admin* pnn = new admin;
                pnn->id = temp1[0];
                pnn->name = temp1[1];
                pnn->username = temp1[2];
                pnn->password = temp1[3];
                pnn->phoneNumber = temp1[4];
                pnn->pnext = NULL;
                adminlist.attach(pnn);
                for (int h = 0; h < 5; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        fileadmin.close();
    }
    else
    {
        cout << "Could not open admin.txt" << endl;
    }

    ifstream filestudent;
    filestudent.open("student.txt");
    if (filestudent.is_open())
    {
        string temp1[5];
        int k = 0;
        int ct = 0;
        while (getline(filestudent, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                student* pnn = new student;
                pnn->id = temp1[0];
                pnn->name = temp1[1];
                pnn->username = temp1[2];
                pnn->password = temp1[3];
                pnn->parent_id = temp1[4];
                pnn->pnext = NULL;
                studentlist.attach(pnn);
                for (int h = 0; h < 5; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        filestudent.close();
    }
    else
    {
        cout << "Could not open student.txt" << endl;
    }

    ifstream fileparent;
    fileparent.open("parent.txt");
    if (fileparent.is_open())
    {
        string temp1[6];
        int k = 0;
        int ct = 0;
        while (getline(fileparent, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                parent* pnn = new parent;
                pnn->id = temp1[0];
                pnn->name = temp1[1];
                pnn->username = temp1[2];
                pnn->password = temp1[3];
                pnn->phoneNumber = temp1[4];
                pnn->student_id = temp1[5];
                pnn->pnext = NULL;
                parentlist.attach(pnn);
                for (int h = 0; h < 6; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        fileparent.close();
    }
    else
    {
        cout << "Could not open parent.txt" << endl;
    }

    ifstream filegrade;
    filegrade.open("grades.txt");
    if (filegrade.is_open())
    {
        string temp1[6];
        int k = 0;
        int ct = 0;
        while (getline(filegrade, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                grade* pnn = new grade;
                pnn->id = temp1[0];
                pnn->arabic = stoi(temp1[1]);
                pnn->english = stoi(temp1[2]);
                pnn->math = stoi(temp1[3]);
                pnn->science = stoi(temp1[4]);
                pnn->socialStudies = stoi(temp1[5]);
                pnn->pnext = NULL;
                gradelist.attach(pnn);
                for (int h = 0; h < 6; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        filegrade.close();
    }
    else
    {
        cout << "Could not open grades.txt" << endl;
    }

    ifstream filepayment;
    filepayment.open("payments.txt");
    if (filepayment.is_open())
    {
        string temp1[5];
        int k = 0;
        int ct = 0;
        while (getline(filepayment, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                payment* pnn = new payment;
                pnn->parent_id = temp1[0];
                pnn->totalToPay = stoi(temp1[1]);
                pnn->paid = stoi(temp1[2]);
                pnn->remaining = stoi(temp1[3]);
                pnn->student_id = temp1[4];
                pnn->pnext = NULL;
                paymentlist.attach(pnn);
                for (int h = 0; h < 5; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        filepayment.close();
    }
    else
    {
        cout << "Could not open payments.txt" << endl;
    }

    ifstream fileuni;
    fileuni.open("uniform.txt");
    if (fileuni.is_open())
    {
        string temp1[3];
        int k = 0;
        int ct = 0;
        while (getline(fileuni, line))
        {
            if (ct > 0 && line != "")
            {
                for (int i = 0; i < line.length(); i++)
                {
                    if (line[i] == ',')
                    {
                        k++;
                    }
                    else
                    {
                        temp1[k] += line[i];
                    }
                }
                k = 0;
                uniform* pnn = new uniform;
                pnn->id = temp1[0];
                pnn->name = temp1[1];
                pnn->price = stoi(temp1[2]);
                pnn->pnext = NULL;
                itemlist.attach(pnn);
                for (int h = 0; h < 3; h++)
                {
                    temp1[h].clear();
                }
            }
            ct++;
        }
        fileuni.close();
    }
    else
    {
        cout << "Could not open uniform.txt" << endl;
    }
 
    string username, password;
    cout << "Enter username: ";
    getline(cin, username);
    cout << "Enter password: ";
    getline(cin, password);

    int logsuccess = 0;
    string logSid = "";
    string logPid = "";

    string temp = "";
    int j = 0; 
    int flag = 0;
    for (int i = 0; i < username.length(); i++)
    {
        if (username[i] == '\\')
        {
            flag = 1;
            break;
        }
        temp += username[i];
        j++;
    }
    string tem2 = "";
    if (flag == 1)
    {
        for (int k = j + 1; k < username.length(); k++)
        {
            tem2 += username[k];
        }
    }

    if (temp == "admin")
    {
        admin* ptrav = adminlist.phead;
        int flag2 = 0;
        while (ptrav != NULL)
        {
            if (ptrav->username == tem2)
            {
                flag2 = 1;
                if (ptrav->password == password)
                {
                    cout << "Logged in successfully " << endl;
                    logsuccess = 1;
                }
                else
                {
                    cout << "worng passowrd" << endl;
                }
                break;
            }
            ptrav = ptrav->pnext;
        }
        if (flag2 == 0)
        {
            cout << "wrong username" << endl;
        }
    }
    else if (temp == "student")
    {
        student* ptrav = studentlist.phead;
        int flag2 = 0;
        while (ptrav != NULL)
        {
            if (ptrav->username == tem2)
            {
                flag2 = 1;
                if (ptrav->password == password)
                {
                    cout << "Logged in successfully " << endl;
                    logsuccess = 1;
                    logSid = ptrav->id;
                }
                else
                {
                    cout << " wrong password" << endl;
                }
                break;
            }
            ptrav = ptrav->pnext;
        }
        if (flag2 == 0)
        {
            cout << " wrong username" << endl;
        }
    }
    else if (temp == "parent")
    {
        parent* ptrav = parentlist.phead;
        int flag2 = 0;
        while (ptrav != NULL)
        {
            if (ptrav->username == tem2)
            {
                flag2 = 1;
                if (ptrav->password == password)
                {
                    cout << "Logged in successfully " << endl;
                    logsuccess = 1;
                    logPid = ptrav->id;
                }
                else
                {
                    cout << "wrong password" << endl;
                }
                break;
            }
            ptrav = ptrav->pnext;
        }
        if (flag2 == 0)
        {
            cout << " wrong username" << endl;
        }
    }
   

    if (logsuccess == 1)
    {
        if (temp == "admin")
        {
            int ct1 = 0;
            while(ct1!=6)
            {
                string choice;
                cout << "Here are the option you have:" << endl;
                cout << "  1. Add a student and thier parent" << endl;
                cout << "    2. More options" << endl;
                cout << "Enter your choice: ";
                getline(cin, choice);
                if (choice == "1")
                {
                    string id1 = "S000";
                    string id2 = "P000";
                    string name1 = "";
                    string username1 = "";
                    string password1 = "";
                    string name2 = "";
                    string username2 = "";
                    string password2 = "";
                    string phoneNumber2 = "";

                    student* ptrav = studentlist.phead;

                    while (ptrav != NULL)
                    {
                        if (ptrav->id[0] == 'S')
                        {
                            id1 = ptrav->id;
                        }
                        ptrav = ptrav->pnext;
                    }

                    parent* ptrav2 = parentlist.phead;

                    while (ptrav2 != NULL)
                    {
                        if (ptrav2->id[0] == 'P')
                        {
                            id2 = ptrav2->id;
                        }
                        ptrav2 = ptrav2->pnext;
                    }

                    string num = "";
                    for (int i = 1; i < id1.length(); i++)
                    {
                        num += id1[i];
                    }

                    string num2 = "";
                    for (int i = 1; i < id2.length(); i++)
                    {
                        num2 += id2[i];
                    }

                    int x = stoi(num);
                    int y = stoi(num2);
                    x++;
                    y++;

                    string studid;
                    string parentid;
                    studid = "S00" + to_string(x);

                    parentid = "P00" + to_string(y);

                    cout << "Enter the student name: ";
                    getline(cin, name1);
                    cout << "Enter the username for the student: ";
                    getline(cin, username1);
                    cout << "Enter the password for the student: ";
                    getline(cin, password1);

                    student* pnn = new student;
                    pnn->id = studid;
                    pnn->name = name1;
                    pnn->username = username1;
                    pnn->password = password1;
                    pnn->parent_id = parentid;
                    pnn->pnext = NULL;
                    studentlist.attach(pnn);

                    cout << "Enter the parent name: ";
                    getline(cin, name2);
                    cout << "Enter the parent username: ";
                    getline(cin, username2);
                    cout << "Enter the parent password: ";
                    getline(cin, password2);
                    cout << "Enter the parent phone number: ";
                    getline(cin, phoneNumber2);

                    parent* pnn2 = new parent;
                    pnn2->id = parentid;
                    pnn2->name = name2;
                    pnn2->username = username2;
                    pnn2->password = password2;
                    pnn2->phoneNumber = phoneNumber2;
                    pnn2->student_id = studid;
                    pnn2->pnext = NULL;
                    parentlist.attach(pnn2);

                    ofstream Ostudent;
                    Ostudent.open("student.txt");

                    if (Ostudent.is_open())
                    {
                        Ostudent << "StudentID,Name,Username,Password,ParentID" << endl;
                        student* ptrav3 = studentlist.phead;
                        while (ptrav3 != NULL)
                        {
                            Ostudent << ptrav3->id << "," << ptrav3->name << "," << ptrav3->username << "," << ptrav3->password << "," << ptrav3->parent_id << endl;
                            ptrav3 = ptrav3->pnext;
                        }
                        Ostudent.close();
                    }

                    ofstream Oparent;
                    Oparent.open("parent.txt");

                    if (Oparent.is_open())
                    {
                        Oparent << "ParentID,Name,Username,Password,PhoneNumber,StudentID" << endl;
                        parent* ptrav4 = parentlist.phead;
                        while (ptrav4 != NULL)
                        {
                            Oparent << ptrav4->id << "," << ptrav4->name << "," << ptrav4->username << "," << ptrav4->password << "," << ptrav4->phoneNumber << "," << ptrav4->student_id << endl;
                            ptrav4 = ptrav4->pnext;
                        }
                        Oparent.close();
                    }

                    cout << "Student and parent added successfully." << endl;
                }
                if (choice == "2")
                {

                    string choice2;
                    cout << "1. View all the students" << endl;
                    cout << "2. Search student by ID" << endl;
                    cout << "3.  update student by  search id" << endl;
                    cout << "4. delete student by id" << endl;
                    cout << "5. View students below average" << endl;
                    cout << "6. View parents with outstanding payments" << endl;
                    cout << "Enter your choice: ";
                    getline(cin, choice2);

                    if (choice2 == "1")
                    {
                        student* ptravStudent = studentlist.phead;

                        while (ptravStudent != NULL)
                        {
                            if (ptravStudent->id[0] == 'S')
                            {
                                cout << endl << "Student ID: " << ptravStudent->id << endl;
                                cout << "Student Name: " << ptravStudent->name << endl;

                                grade* ptravGrade = gradelist.phead;


                                while (ptravGrade != NULL)
                                {
                                    if (ptravGrade->id == ptravStudent->id)
                                    {
                                        cout << "Arabic: " << ptravGrade->arabic << endl;
                                        cout << "English: " << ptravGrade->english << endl;
                                        cout << "Math: " << ptravGrade->math << endl;
                                        cout << "Science: " << ptravGrade->science << endl;
                                        cout << "Social Studies: " << ptravGrade->socialStudies << endl;
                                        break;
                                    }
                                    ptravGrade = ptravGrade->pnext;
                                }
                            }

                            ptravStudent = ptravStudent->pnext;
                        }
                    }
                    else if (choice2 == "2")
                    {
                        string searchID;

                        cout << "Enter Student id: ";
                        getline(cin, searchID);

                        student* ptrav = studentlist.phead;

                        while (ptrav != NULL)
                        {
                            if (ptrav->id == searchID)
                            {
                                cout << endl << "Student ID: " << ptrav->id << endl;
                                cout << "Student Name: " << ptrav->name << endl;

                                grade* ptrav2 = gradelist.phead;

                                while (ptrav2 != NULL)
                                {
                                    if (ptrav2->id == searchID)
                                    {
                                        cout << "Arabic: " << ptrav2->arabic << endl;
                                        cout << "English: " << ptrav2->english << endl;
                                        cout << "Math: " << ptrav2->math << endl;
                                        cout << "Science: " << ptrav2->science << endl;
                                        cout << "Social Studies: " << ptrav2->socialStudies << endl;
                                        break;
                                    }
                                    ptrav2 = ptrav2->pnext;
                                }

                                break;
                            }

                            ptrav = ptrav->pnext;
                        }
                    }
                    else if (choice2 == "3")
                    {
                        string searchID;

                        cout << "Enter Student ID: ";
                        getline(cin, searchID);

                        student* ptrav = studentlist.phead;
                        int srch = 0;

                        while (ptrav != NULL)
                        {
                            if (ptrav->id == searchID)
                            {
                                srch = 1;
                                break;
                            }

                            ptrav = ptrav->pnext;
                        }

                        if (srch == 1)
                        {
                            cout << "Current name: " << ptrav->name << endl;

                            cout << "Enter new name: ";
                            getline(cin, ptrav->name);

                            cout << "Enter new username: ";
                            getline(cin, ptrav->username);

                            cout << "Enter new password: ";
                            getline(cin, ptrav->password);

                            ofstream Ostudent("student.txt");

                            Ostudent << "StudentID,Name,Username,Password,ParentID" << endl;

                            student* psave = studentlist.phead;

                            while (psave != NULL)
                            {
                                Ostudent << psave->id << "," << psave->name << "," << psave->username << "," << psave->password << "," << psave->parent_id << endl;

                                psave = psave->pnext;
                            }

                            Ostudent.close();

                            cout << "Student updated successfully!" << endl;
                        }

                    }
                    else if (choice2 == "4")
                    {
                        string searchID;

                        cout << "Enter Student ID to delete: ";
                        getline(cin, searchID);

                        student* ptrav = studentlist.phead;
                        student* pback = NULL;

                        int gets = 0;
                        string parentID = "";

                        while (ptrav != NULL)
                        {
                            if (ptrav->id == searchID)
                            {
                                gets = 1;
                                parentID = ptrav->parent_id;
                                break;
                            }

                            pback = ptrav;
                            ptrav = ptrav->pnext;
                        }

                        if (gets == 1)
                        {

                            if (ptrav == studentlist.phead)
                            {
                                studentlist.phead = ptrav->pnext;
                            }
                            else
                            {
                                pback->pnext = ptrav->pnext;
                            }

                            if (ptrav == studentlist.ptail)
                            {
                                studentlist.ptail = pback;
                            }

                            delete ptrav;


                            parent* ptrav2 = parentlist.phead;
                            parent* pback2 = NULL;

                            while (ptrav2 != NULL)
                            {
                                if (ptrav2->id == parentID)
                                {
                                    if (ptrav2 == parentlist.phead)
                                    {
                                        parentlist.phead = ptrav2->pnext;
                                    }
                                    else
                                    {
                                        pback2->pnext = ptrav2->pnext;
                                    }

                                    if (ptrav2 == parentlist.ptail)
                                    {
                                        parentlist.ptail = pback2;
                                    }

                                    delete ptrav2;
                                    break;
                                }

                                pback2 = ptrav2;
                                ptrav2 = ptrav2->pnext;
                            }

                            grade* ptrav3 = gradelist.phead;
                            grade* pback3 = NULL;

                            while (ptrav3 != NULL)
                            {
                                if (ptrav3->id == searchID)
                                {
                                    if (ptrav3 == gradelist.phead)
                                    {
                                        gradelist.phead = ptrav3->pnext;
                                    }
                                    else
                                    {
                                        pback3->pnext = ptrav3->pnext;
                                    }

                                    if (ptrav3 == gradelist.ptail)
                                    {
                                        gradelist.ptail = pback3;
                                    }

                                    delete ptrav3;
                                    break;
                                }

                                pback3 = ptrav3;
                                ptrav3 = ptrav3->pnext;
                            }
                            ofstream Ostudent("student.txt");

                            Ostudent << "StudentID,Name,Username,Password,ParentID" << endl;

                            student* ptrap = studentlist.phead;

                            while (ptrap != NULL)
                            {
                                Ostudent << ptrap->id << "," << ptrap->name << "," << ptrap->username << "," << ptrap->password << "," << ptrap->parent_id << endl;

                                ptrap = ptrap->pnext;
                            }

                            Ostudent.close();

                            ofstream Oparent("parent.txt");

                            Oparent << "ParentID,Name,Username,Password,PhoneNumber,StudentID" << endl;

                            parent* pp = parentlist.phead;

                            while (pp != NULL)
                            {
                                Oparent << pp->id << "," << pp->name << "," << pp->username << "," << pp->password << "," << pp->phoneNumber << "," << pp->student_id << endl;

                                pp = pp->pnext;
                            }

                            Oparent.close();

                            ofstream Ograde("grades.txt");

                            Ograde << "StudentID,Arabic,English,Math,Science,Social Studies" << endl;

                            grade* pg = gradelist.phead;

                            while (pg != NULL)
                            {
                                Ograde << pg->id << "," << pg->arabic << "," << pg->english << "," << pg->math << "," << pg->science << "," << pg->socialStudies << endl;

                                pg = pg->pnext;
                            }

                            Ograde.close();

                            cout << "Student, parent, and grades deleted successfully!" << endl;
                        }
                    }
                    else if (choice2 == "5")
                    {
                        student* ptrav = studentlist.phead;
                        int below = 0;

                        while (ptrav != NULL)
                        {
                            grade* ptrav2 = gradelist.phead;

                            while (ptrav2 != NULL)
                            {
                                if (ptrav2->id == ptrav->id)
                                {
                                    float average = (ptrav2->arabic + ptrav2->english + ptrav2->math + ptrav2->science + ptrav2->socialStudies) / 5;

                                    if (average < 50)
                                    {
                                        below = 1;

                                        cout << endl;
                                        cout << "Student Name: " << ptrav->name << endl;

                                        parent* ptrav3 = parentlist.phead;

                                        while (ptrav3 != NULL)
                                        {
                                            if (ptrav3->id == ptrav->parent_id)
                                            {
                                                cout << "Parent Name: " << ptrav3->name << endl;
                                                cout << "Parent Phone: " << ptrav3->phoneNumber << endl;
                                                break;
                                            }

                                            ptrav3 = ptrav3->pnext;
                                        }

                                        cout << "Average: " << average << endl;
                                    }

                                    break;
                                }

                                ptrav2 = ptrav2->pnext;
                            }

                            ptrav = ptrav->pnext;
                        }

                        if (below == 0)
                        {
                            cout << "No students below average." << endl;
                        }
                    }



                    else if (choice2 == "6")
                    {
                        payment* ptrav = paymentlist.phead;
                        int pay = 0;

                        while (ptrav != NULL)
                        {
                            if (ptrav->remaining > 0)
                            {
                                pay = 1;

                                parent* ptrav2 = parentlist.phead;

                                while (ptrav2 != NULL)
                                {
                                    if (ptrav2->id == ptrav->parent_id)
                                    {
                                        cout << endl;
                                        cout << "Parent Name: " << ptrav2->name << endl;
                                        cout << "Parent Phone: " << ptrav2->phoneNumber << endl;
                                        break;
                                    }

                                    ptrav2 = ptrav2->pnext;
                                }

                                student* ptrav3 = studentlist.phead;

                                while (ptrav3 != NULL)
                                {
                                    if (ptrav3->id == ptrav->student_id)
                                    {
                                        cout << "Student Name: " << ptrav3->name << endl;
                                        break;
                                    }

                                    ptrav3 = ptrav3->pnext;
                                }

                                cout << "Total to Pay: " << ptrav->totalToPay << endl;
                                cout << "Paid: " << ptrav->paid << endl;
                                cout << "Remaining: " << ptrav->remaining << endl;
                            }

                            ptrav = ptrav->pnext;
                        }

                        if (pay == 0)
                        {
                            cout << " all parent paied already " << endl;
                        }
                    }

                    else
                    {
                        cout << "Invalid choice." << endl;
                    }


                }
                ct1++;
                cout << "If you want to exist enter 0: ";
                int c;
                cin >> c;
                if (c == 0)
                {
                    break;
                }
            }
           
        }
        if (temp == "student")
        {
            int ct11 = 0;
            while (ct11 != 8)
            {
                string choice3 = "";
                cout << " Hello student, Down below you can select the option you want <|> " << endl;
                cout << " option 1:  View your grades : " << endl;
                cout << " Option2:  View your rank : " << endl;
                cout << " wishing you luck on both :)" << endl;
                getline(cin, choice3);

                if (choice3 == "1")
                {
                    student* ptrav = studentlist.phead;
                    grade* ptrav2 = gradelist.phead;
                    while (ptrav != NULL)
                    {
                        if (ptrav->id == logSid)
                        {

                            cout << " Hello: " << ptrav->id << "," << ptrav->name;
                            break;
                        }
                        ptrav = ptrav->pnext;
                    }
                    while (ptrav2 != NULL)
                    {
                        if (ptrav2->id == logSid)
                        {

                            cout << "Here is your grades: ";

                            cout << "Arabuc: " << ptrav2->arabic << endl;
                            cout << " English: " << ptrav2->english << endl;
                            cout << " Math: " << ptrav2->math << endl;
                            cout << " social studiess: " << ptrav2->socialStudies << endl;
                            cout << " sicience: " << ptrav2->science << endl;
                            cout << " yassin loves you [ AKA: MSa loves you y3ny w keda]" << endl;


                            int total = ptrav2->arabic + ptrav2->english + ptrav2->math + ptrav2->science + ptrav2->socialStudies;
                            float average = total / 5;

                            cout << "YOur total: " << total << endl;
                            cout << "your Average: " << average << endl;

                            break;
                        }
                        ptrav2 = ptrav2->pnext;
                    }
                }

                if (choice3 == "2")
                {
                    float avg;
                    int srch = 0;

                    grade* ptrav = gradelist.phead;

                    while (ptrav != NULL)
                    {
                        if (ptrav->id == logSid)
                        {
                            int total = ptrav->arabic + ptrav->english + ptrav->math + ptrav->science + ptrav->socialStudies;

                            avg = total / 5;
                            srch = 1;
                            break;
                        }

                        ptrav = ptrav->pnext;
                    }

                    if (srch == 1)
                    {
                        int rank = 1;

                        grade* ptrv = gradelist.phead;

                        while (ptrv != NULL)
                        {
                            int total = ptrv->arabic + ptrv->english + ptrv->math + ptrv->science + ptrv->socialStudies;

                            float avg2 = total / 5;

                            if (avg2 > avg)
                            {
                                rank++;
                            }

                            ptrv = ptrv->pnext;
                        }

                        cout << "Hello: " << logSid << endl;
                        cout << "Your average is: " << avg << endl;
                        cout << "Your rank is: " << rank << endl;
                    }
                }
                ct11++;
                cout << " if you want to exist enter 0: ";
                int c ;
                cin >> c;
                if (c == 0)
                {
                    break;
                }
 
            }
         
        }
        if (temp == "parent")
        {
            int cy = 0;
            while (cy != 8)
            {
                parent* ptrav = parentlist.phead;
                int srchp = 0;
                while (ptrav != NULL)
                {
                    if (ptrav->id == logPid)
                    {
                        srchp = 1;
                        cout << "Welcome, " << ptrav->name << endl;
                        string choice4;
                        cout << "1. View Child's Grades" << endl;
                        cout << "2. View Class Ranking" << endl;
                        cout << "3. Choose School Items" << endl;
                        cout << "4. Pay Fees" << endl;
                        cout << "Enter your choice: ";
                        getline(cin, choice4);

                        if (choice4 == "1")
                        {
                            grade* ptraav2 = gradelist.phead;
                            int srchgrade = 0;

                            while (ptraav2 != NULL)
                            {
                                if (ptraav2->id == ptrav->student_id)
                                {
                                    srchgrade = 1;
                                    cout << "Your child grades:" << endl;
                                    cout << "Student ID: " << ptraav2->id << endl;
                                    cout << "Arabic mark: " << ptraav2->arabic << endl;
                                    cout << "English mark: " << ptraav2->english << endl;
                                    cout << "Math mark: " << ptraav2->math << endl;
                                    cout << "Science mark: " << ptraav2->science << endl;
                                    cout << "Social Studies mark: " << ptraav2->socialStudies << endl;

                                    int total = ptraav2->arabic + ptraav2->english + ptraav2->math + ptraav2->science + ptraav2->socialStudies;
                                    float average = total / 5;

                                    cout << "Total: " << total << endl;
                                    cout << "Average: " << average << endl;
                                    break;
                                }
                                ptraav2 = ptraav2->pnext;

                            }
                        }

                        if (choice4 == "2")
                        {
                            int num = 0;
                            grade* ptrav = gradelist.phead;

                            while (ptrav != NULL)
                            {
                                num++;
                                ptrav = ptrav->pnext;
                            }

                            for (int rank = 1; rank <= num; rank++)
                            {
                                ptrav = gradelist.phead;

                                while (ptrav != NULL)
                                {
                                    int total = ptrav->arabic + ptrav->english + ptrav->math + ptrav->science + ptrav->socialStudies;
                                    float avg = total / 5;
                                    int myrank = 1;

                                    grade* ptrav2 = gradelist.phead;
                                    while (ptrav2 != NULL)
                                    {
                                        int total2 = ptrav2->arabic + ptrav2->english + ptrav2->math + ptrav2->science + ptrav2->socialStudies;
                                        float avg2 = total2 / 5;

                                        if (avg2 > avg)
                                        {
                                            myrank++;
                                        }
                                        ptrav2 = ptrav2->pnext;
                                    }

                                    if (myrank == rank)
                                    {
                                        student* ptrav4 = studentlist.phead;
                                        while (ptrav4 != NULL)
                                        {
                                            if (ptrav4->id == ptrav->id)
                                            {
                                                cout << myrank << ptrav4->name << endl;
                                                break;
                                            }
                                            ptrav4 = ptrav4->pnext;
                                        }
                                    }
                                    ptrav = ptrav->pnext;
                                }
                            }
                        }

                        if (choice4 == "3")
                        {
                            uniform* ptrav = itemlist.phead;

                            while (ptrav != NULL)
                            {
                                cout << "item name: " << ptrav->name << " price: " << ptrav->price << endl;

                                ptrav = ptrav->pnext;
                            }

                            payment* ptrav2 = paymentlist.phead;
                            int srchpay = 0;

                            while (ptrav2 != NULL)
                            {
                                if (ptrav2->parent_id == logPid)
                                {
                                    srchpay = 1;

                                    int tott = 0;
                                    string name = "";

                                    cout << "Current total to pay: " << ptrav2->totalToPay << endl;
                                    cout << "Already paid: " << ptrav2->paid << endl;
                                    cout << "Current remaining: " << ptrav2->remaining << endl;
                                    cout << "Enter item name: ";
                                    getline(cin, name);


                                    uniform* ptrab = itemlist.phead;
                                    int flag = 0;

                                    while (ptrab != NULL)
                                    {

                                        if (ptrab->name == name)
                                        {
                                            tott += ptrab->price;
                                            cout << ptrab->name << " added. Price: " << ptrab->price << endl;
                                        }

                                        ptrab = ptrab->pnext;
                                    }

                                    if (tott > 0)
                                    {
                                        ptrav2->totalToPay += tott;
                                        ptrav2->remaining += tott;

                                        ofstream Opayment("payments.txt");

                                        if (Opayment.is_open())
                                        {
                                            Opayment << "ParentID,TotalToPay,Paid,Remaining,StudentID" << endl;

                                            payment* ptravSave = paymentlist.phead;

                                            while (ptravSave != NULL)
                                            {
                                                Opayment << ptravSave->parent_id << "," << ptravSave->totalToPay << "," << ptravSave->paid << "," << ptravSave->remaining << "," << ptravSave->student_id << endl;

                                                ptravSave = ptravSave->pnext;
                                            }

                                            Opayment.close();

                                            cout << endl;
                                            cout << "Items total: " << tott << endl;
                                            cout << "Updated payment information:" << endl;
                                            cout << "Total to pay: " << ptrav2->totalToPay << endl;
                                            cout << "Paid: " << ptrav2->paid << endl;
                                            cout << "Remaining: " << ptrav2->remaining << endl;
                                            cout << "payments file is updated successfully." << endl;
                                        }

                                    }

                                    break;
                                }

                                ptrav2 = ptrav2->pnext;
                            }


                        }
                        if (choice4 == "4")
                        {
                            payment* ptrav = paymentlist.phead;
                            int srchpay = 0;

                            while (ptrav != NULL)
                            {
                                if (ptrav->parent_id == logPid)
                                {
                                    srchpay = 1;

                                    cout << "Total to pay: " << ptrav->totalToPay << endl;
                                    cout << "Already paid: " << ptrav->paid << endl;
                                    cout << "Remaining: " << ptrav->remaining << endl;

                                    if (ptrav->remaining > 0)
                                    {
                                        int pa;
                                        cout << "Enter the amount you want to pay: ";
                                        cin >> pa;

                                        if (pa > 0 && pa <= ptrav->remaining)
                                        {
                                            ofstream Opayment("payments.txt");

                                            if (Opayment.is_open())
                                            {
                                                ptrav->paid += pa;
                                                ptrav->remaining -= pa;

                                                Opayment << "ParentID,TotalToPay,Paid,Remaining,StudentID" << endl;

                                                payment* ptrav3 = paymentlist.phead;

                                                while (ptrav3 != NULL)
                                                {
                                                    Opayment << ptrav3->parent_id << "," << ptrav3->totalToPay << "," << ptrav3->paid << "," << ptrav3->remaining << "," << ptrav3->student_id << endl;

                                                    ptrav3 = ptrav3->pnext;
                                                }

                                                Opayment.close();

                                                cout << endl;
                                                cout << "Payment successful!" << endl;
                                                cout << "Total to pay: " << ptrav->totalToPay << endl;
                                                cout << "Paid: " << ptrav->paid << endl;
                                                cout << "Remaining: " << ptrav->remaining << endl;
                                            }
                                            else
                                            {
                                                cout << "Could not open payments.txt" << endl;
                                            }
                                        }

                                    }
                                    else
                                    {
                                        cout << "Your fees are already fully paid" << endl;
                                    }

                                    break;
                                }

                                ptrav = ptrav->pnext;
                            }
                        }

                    }

                    ptrav = ptrav->pnext;

                }
                cy++;
                int c;
                cout << " enter 0 if u want to exist:";
                cin >> c;
                if (c == 0)
                {
                    break;
                }
            }
        }
      

      
    }

    return 0;
}