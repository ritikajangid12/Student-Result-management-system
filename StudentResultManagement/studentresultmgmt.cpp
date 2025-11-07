#include <iostream> // Manages Input And Output
#include <iomanip> // Input Output Manipulators Used To Set Width, Padding And Etc.
#include <string>
using namespace std;

struct Student {
    int roll;
    string name;
    float hindi, english, maths;
    float total, percent;
    char grade;
};

void calculateResult(Student &s) {
    s.total = s.hindi + s.english + s.maths;
    s.percent = s.total / 3.0f;

    if (s.percent >= 90)
        s.grade = 'A';
    else if (s.percent >= 75)
        s.grade = 'B';
    else if (s.percent >= 60)
        s.grade = 'C';
    else if (s.percent >= 50)
        s.grade = 'D';
    else
        s.grade = 'F';
}

void addStudent(Student st[], int &count) {
    if (count >= 100) {
        cout << "\nMaximum student limit reached!\n";
        return;
    }

    cout << "\nEnter Roll Number: ";
    cin >> st[count].roll;
    cout << "Enter Name: ";
    cin >> ws; // clear buffer before getline
    getline(cin, st[count].name);

    cout << "Enter marks for the following subjects:\n";
    cout << "Hindi: ";
    cin >> st[count].hindi;
    cout << "English: ";
    cin >> st[count].english;
    cout << "Maths: ";
    cin >> st[count].maths;

    calculateResult(st[count]);
    cout << "\nStudent added successfully!\n";
    count++;
}

void displayAll(Student st[], int count) {
    if (count == 0) {
        cout << "\nNo records to display!\n";
        return;
    }

    cout << "\n-----------------------------------------------------------";
    cout << "\nRollNo" << setw(15) << "Name" << setw(10) << "Total"
         << setw(12) << "Percent" << setw(10) << "Grade";
    cout << "\n-----------------------------------------------------------";

    for (int i = 0; i < count; i++) {
        cout << "\n" << st[i].roll
             << setw(15) << st[i].name
             << setw(10) << fixed << setprecision(2) << st[i].total
             << setw(12) << st[i].percent
             << setw(10) << st[i].grade;
    }
    cout << "\n-----------------------------------------------------------\n";
}

int main() {
    Student st[100];
    int count = 0;
    int choice;

    do {
        cout << "\n===== STUDENT RESULT MANAGEMENT SYSTEM =====";
        cout << "\n1. Add New Student";
        cout << "\n2. Display All Students";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addStudent(st, count);
            break;
        case 2:
            displayAll(st, count);
            break;
        case 3:
            cout << "\nExiting program... Goodbye!\n";
            break;
        default:
            cout << "\nInvalid choice, please try again!\n";
        }

    } while (choice != 3);

    return 0;
}