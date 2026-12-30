#include <iostream>
#include <vector>
#include <string>

using namespace std;

template <class T>

class MemoryCalculate
{
private:
    T id;
    string name;

public:
    MemoryCalculate(T i, string n)
    {
        id = i;
        name = n;
    }

    void display()
    {
        cout << "Student ID: " << id << endl;
        cout << "Student Name: " << name << endl;
    }

    T getId()
    {
        return id;
    }
};

int main()
{
    vector<MemoryCalculate<int>> students;

    int choice, id;
    string name;

    do
    {
        cout << "\n========== MEMORY CALCULATE ==========\n";
        cout << "1. Add Student\n";
        cout << "2. Display All Students\n";
        cout << "3. Remove Student by ID\n";
        cout << "4. Search Student by ID\n";
        cout << "5. Exit\n";

        cout << "\nEnter Choice: ";
        cin >> choice;

        switch (choice)
        {
        case 1:
        {
            cout << "Enter Student ID: ";
            cin >> id;

            bool exists = false;

            for (auto &s : students)
            {
                if (s.getId() == id)
                {
                    exists = true;
                    break;
                }
            }

            if (exists)
            {
                cout << "Student ID already exists!\n";
                break;
            }

            cout << "Enter Student Name: ";
            cin.ignore();
            getline(cin, name);

            students.push_back(MemoryCalculate<int>(id, name));

            cout << "Student Added Successfully!\n";
            break;
        }

        case 2:
        {
            if (students.empty())
            {
                cout << "No Students Found!\n";
            }
            else
            {
                cout << "\n----- Student List -----\n";

                for (auto &s : students)
                {
                    s.display();
                    cout << "------------------------\n";
                }
            }
            break;
        }

        case 3:
        {
            cout << "Enter Student ID to Remove: ";
            cin >> id;

            bool found = false;

            for (auto it = students.begin(); it != students.end(); it++)
            {
                if (it->getId() == id)
                {
                    students.erase(it);
                    found = true;
                    cout << "Student Removed Successfully!\n";
                    break;
                }
            }

            if (!found)
            {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 4:
        {
            cout << "Enter Student ID to Search: ";
            cin >> id;

            bool found = false;

            for (auto &s : students)
            {
                if (s.getId() == id)
                {
                    cout << "\nStudent Found!\n";
                    s.display();
                    found = true;
                    break;
                }
            }

            if (!found)
            {
                cout << "Student Not Found!\n";
            }
            break;
        }

        case 5:
            cout << "Thank You for Using Memory Calculate!\n";
            break;

        default:
            cout << "Invalid Choice! Try Again.\n";
        }

    } while (choice != 5);

    return 0;
}