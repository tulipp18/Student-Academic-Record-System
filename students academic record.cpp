#include <iostream>
#include <vector>
using namespace std;

class Student {
public:
    int roll;
    string name;
    float marks;
};

vector<Student> students;

void addStudent() {
    Student s;
    cout << "Enter Roll, Name, Marks: ";
    cin >> s.roll >> s.name >> s.marks;
    students.push_back(s);
}

void searchStudent() {
    int r;
    cout << "Enter roll to search: ";
    cin >> r;
    for (auto s : students) {
        if (s.roll == r) {
            cout << "Found: " << s.name << " " << s.marks << endl;
            return;
        }
    }
    cout << "Student not found\n";
}

void displayStudents() {
    for (auto s : students)
        cout << s.roll << " " << s.name << " " << s.marks << endl;
}

int main() {
    int choice;
    do {
        cout << "\n1.Add\n2.Search\n3.Display\n4.Exit\n";
        cin >> choice;
        if (choice == 1) addStudent();
        else if (choice == 2) searchStudent();
        else if (choice == 3) displayStudents();
    } while (choice != 4);

    return 0;
}
