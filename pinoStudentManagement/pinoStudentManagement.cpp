// pinoStudentManagement.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <conio.h>
#include <string>

using namespace std;

struct Student
{
    int id;
    string name;
    double mark1;
    double mark2;
    double mark3;
};

void addStudent(Student students[], int& studentCount)
{
    cout << "\n===== ADD STUDENT =====\n";

    cout << "Enter student ID: ";
    cin >> students[studentCount].id;

    cout << "Enter student name: ";
    cin >> students[studentCount].name;

    cout << "Enter mark 1: ";
    cin >> students[studentCount].mark1;

    cout << "Enter mark 2: ";
    cin >> students[studentCount].mark2;

    cout << "Enter mark 3: ";
    cin >> students[studentCount].mark3;

    studentCount++;

    cout << "\nStudent added successfully!\n";
}

void displayStudents(Student students[], int studentCount)
{
    cout << "\n===== STUDENT LIST =====\n";

    if (studentCount == 0)
    {
        cout << "No students have been added yet.\n";
        return;
    }

    for (int i = 0; i < studentCount; i++)
    {
        cout << "\nStudent " << i + 1 << endl;
        cout << "ID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Mark 1: " << students[i].mark1 << endl;
        cout << "Mark 2: " << students[i].mark2 << endl;
        cout << "Mark 3: " << students[i].mark3 << endl;
    }
}

void searchStudent(Student students[], int studentCount)
{
    int searchID;
    bool found = false;

    cout << "\n===== SEARCH STUDENT =====\n";
    cout << "Enter student ID: ";
    cin >> searchID;

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == searchID)
        {
            cout << "\nStudent found!\n";
            cout << "ID: " << students[i].id << endl;
            cout << "Name: " << students[i].name << endl;
            cout << "Mark 1: " << students[i].mark1 << endl;
            cout << "Mark 2: " << students[i].mark2 << endl;
            cout << "Mark 3: " << students[i].mark3 << endl;

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nStudent not found.\n";
    }
}

void calculateAverage(Student students[], int studentCount)
{
    if (studentCount == 0)
    {
        cout << "\nNo students have been added yet.\n";
        return;
    }

    cout << "\n===== STUDENT AVERAGES =====\n";

    for (int i = 0; i < studentCount; i++)
    {
        double average;

        average = (students[i].mark1 +
            students[i].mark2 +
            students[i].mark3) / 3;

        cout << "\nID: " << students[i].id << endl;
        cout << "Name: " << students[i].name << endl;
        cout << "Average: " << average << endl;
    }
}

void sortStudents(Student students[], int studentCount)
{
    if (studentCount == 0)
    {
        cout << "\nNo students have been added yet.\n";
        return;
    }

    for (int i = 0; i < studentCount - 1; i++)
    {
        for (int j = 0; j < studentCount - i - 1; j++)
        {
            double average1 = (students[j].mark1 +
                students[j].mark2 +
                students[j].mark3) / 3;

            double average2 = (students[j + 1].mark1 +
                students[j + 1].mark2 +
                students[j + 1].mark3) / 3;

            if (average1 < average2)
            {
                Student temp = students[j];
                students[j] = students[j + 1];
                students[j + 1] = temp;
            }
        }
    }

    cout << "\nStudents sorted from highest average to lowest average.\n";
}

void editStudent(Student students[], int studentCount)
{
    int editID;
    bool found = false;

    cout << "\n===== EDIT STUDENT =====\n";
    cout << "Enter student ID: ";
    cin >> editID;

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == editID)
        {
            cout << "\nStudent found!\n";

            cout << "Enter new name: ";
            cin >> students[i].name;

            cout << "Enter new mark 1: ";
            cin >> students[i].mark1;

            cout << "Enter new mark 2: ";
            cin >> students[i].mark2;

            cout << "Enter new mark 3: ";
            cin >> students[i].mark3;

            cout << "\nStudent updated successfully!\n";

            found = true;
            break;
        }
    }

    if (!found)
    {
        cout << "\nStudent not found.\n";
    }
}

void deleteStudent(Student students[], int& studentCount)
{
    int deleteID;
    bool found = false;

    cout << "\n===== DELETE STUDENT =====\n";
    cout << "Enter student ID: ";
    cin >> deleteID;

    for (int i = 0; i < studentCount; i++)
    {
        if (students[i].id == deleteID)
        {
            // Move all students after this one one position back
            for (int j = i; j < studentCount - 1; j++)
            {
                students[j] = students[j + 1];
            }

            studentCount--;
            found = true;

            cout << "\nStudent deleted successfully!\n";
            break;
        }
    }

    if (!found)
    {
        cout << "\nStudent not found.\n";
    }
}

int main()
{
 int choice;
 Student students[100];
 int studentCount = 0;

   
 do
 {
	 cout << "\n ==== PINO STUDENT MANAGEMENT SYSTEM ====\n";
	 cout << "1. Add Student\n";
     cout << "2. Display Students\n";
     cout << "3. Search Student\n";
     cout << "4. Calculate Average\n";
     cout << "5. Sort Students\n";
     cout << "6. Edit Student\n";
     cout << "7. Delete Student\n";
     cout << "8. Exit\n";

     cout << "\nEnter your choice: ";
     cin >> choice;

     switch (choice)
     {
     case 1:
         addStudent(students, studentCount);
         break;

     case 2:
         displayStudents(students, studentCount);
         break;

     case 3:
         searchStudent(students, studentCount);
         break;

     case 4:
         calculateAverage(students, studentCount);
         break;

     case 5:
         sortStudents(students, studentCount);
         break;

     case 6:
         editStudent(students, studentCount);
         break;

     case 7:
         deleteStudent(students, studentCount);
         break;

     case 8:
         cout << "Exiting program...\n";
         break;

     default:
         cout << "Invalid choice. Try again.\n";
     }

 } while (choice != 8);

 _getch();
 return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
