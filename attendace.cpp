#include <iostream>
#include <string>
#include <vector>
#include <map>
using namespace std;
class Student {
public:
    string rollnumber;
    string name;
    map<string, int> attendance;
};
class AttendanceSystem {
private:
    vector<Student> students;
public:
    void newStudent() {
        Student s;
        cout << "Enter Name: ";
        cin >> s.name;
        cout << "Enter Roll Number: ";
        cin >> s.rollnumber;
        int n;
        cout << "How many subjects? ";
        cin >> n;
        for(int i = 0; i < n; i++) {
            string sub;
            cout << "Enter Subject " << i + 1 << ": ";
            cin >> sub;
            s.attendance[sub] = 0;
        }
        students.push_back(s);
        cout << "\nStudent Added Successfully\n";
    }
    void checkStudents() {
        if(students.empty()) {
            cout << "No Students Registered\n";
            return;
        }
        cout << "\nStudents List\n";
        for(auto s : students) {
            cout << s.name
                 << " ("
                 << s.rollnumber
                 << ")"
                 << endl;
        }
    }
    void addSubject() {
        string roll;
        cout << "Enter Roll Number: ";
        cin >> roll;
        for(auto &s : students) {
            if(s.rollnumber == roll) {
                string sub;
                cout << "Enter New Subject: ";
                cin >> sub;
                s.attendance[sub] = 0;
                cout << "Subject Added Successfully\n";
                return;
            }
        }
        cout << "Student Not Found\n";
    }
    void markAttendance() {
        string roll;
        cout << "Enter Roll Number: ";
        cin >> roll;
        for(auto &s : students) {
            if(s.rollnumber == roll) {
                cout << "\nSubjects:\n";
                for(auto sub : s.attendance) {
                    cout << sub.first << endl;
                }
                string subject;
                cout << "\nEnter Subject Name: ";
                cin >> subject;
                if(s.attendance.find(subject)
                    != s.attendance.end()) {
                    s.attendance[subject]++;
                    cout<< "Attendance Marked Successfully\n";
                }
                else {
                    cout << "Subject Not Found\n";
                }
                return;
            }
        }
        cout << "Student Not Found\n";
    }
    void checkAttendance() {
        string roll;
        cout << "Enter Roll Number: ";
        cin >> roll;
        for(auto &s : students) {
            if(s.rollnumber == roll) {
                cout << "\nName: "
                     << s.name
                     << endl;
                cout << "\nAttendance:\n";
                for(auto sub : s.attendance) {
                    cout
                    << sub.first
                    << " : "
                    << sub.second
                    << endl;
                }
                return;
            }
        }
        cout << "Student Not Found\n";
    }
    void display() {
        int choice;
        do {
            cout << "\n===== Attendance Management System =====\n";

            cout << "1. Register Student\n";
            cout << "2. Check Students\n";
            cout << "3. Add Subject\n";
            cout << "4. Mark Attendance\n";
            cout << "5. Check Attendance\n";
            cout << "6. Exit\n";
            cout << "Enter Choice: ";
            cin >> choice;
            switch(choice) {
                case 1:
                    newStudent();
                    break;
                case 2:
                    checkStudents();
                    break;
                case 3:
                    addSubject();
                    break;
                case 4:
                    markAttendance();
                    break;
                case 5:
                    checkAttendance();
                    break;
                case 6:
                    cout
                    << "Thanks For Using Attendance System\n";
                    break;
                default:
                    cout << "Invalid Choice\n";
            }
        } while(choice != 6);
    }
};
int main() {
    AttendanceSystem at;
    at.display();
    return 0;
}