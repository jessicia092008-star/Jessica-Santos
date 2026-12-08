=
#include <iostream>
#include <vector>
#include <queue>
using namespace std;

int main() {

    vector<string> name;
    vector<string> course;
    queue<string> studentQueue;

    int choice;
    int courseChoice;

    do {
        cout << "\nCOURSE REGISTRATION SYSTEM\n";
        cout << "1. Register Student\n";
        cout << "2. View Students\n";
        cout << "3. View Registration Queue\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;

        if (choice == 1) {

            if (name.size() < 3) {

                string studentName;
                string studentCourse;

                cout << "\nEnter student name: ";
                cin >> studentName;

                cout << "\nSELECT COURSE\n";
                cout << "1. BS Information System\n";
                cout << "2. BS Early Childhood Education\n";
                cout << "3. BS Tourism Management\n";
                cout << "4. BS Nursing\n";
                cout << "5. BS Psychology\n";
                cout << "6. BS Criminology\n";
                cout << "Enter course choice: ";
                cin >> courseChoice;

                if (courseChoice == 1) {
                    studentCourse = "BS Information System";
                }
                else if (courseChoice == 2) {
                    studentCourse = "BS Early Childhood Education";
                }
                else if (courseChoice == 3) {
                    studentCourse = "BS Tourism Management";
                }
                else if (courseChoice == 4) {
                    studentCourse = "BS Nursing";
                }
                else if (courseChoice == 5) {
                    studentCourse = "BS Psychology";
                }
                else if (courseChoice == 6) {
                    studentCourse = "BS Criminology";
                }
                else {
                    cout << "Invalid course choice!\n";
                }

                if (courseChoice >= 1 && courseChoice <= 6) {

                    name.push_back(studentName);
                    course.push_back(studentCourse);
                    studentQueue.push(studentName);

                    cout << "\nSuccessfully Registered!\n";
                }

            }
            else {
                cout << "Registration is Full!\n";
            }

        }

        else if (choice == 2) {

            cout << "\nLIST OF STUDENTS\n";

            if (name.empty()) {
                cout << "No students registered.\n";
            }
            else {
                for (int i = 0; i < name.size(); i++) {
                    cout << "\nStudent Name: " << name[i] << endl;
                    cout << "Course: " << course[i] << endl;
                }
            }

        }

        else if (choice == 3) {

            cout << "\nREGISTRATION QUEUE\n";

            if (studentQueue.empty()) {
                cout << "No students in queue.\n";
            }
            else {
                queue<string> temp = studentQueue;

                while (!temp.empty()) {
                    cout << temp.front() << endl;
                    temp.pop();
                }
            }

        }

        else if (choice == 4) {
            cout << "Thank you!\n";
        }

        else {
            cout << "Invalid choice!\n";
        }

    } while (choice != 4);

    return 0;
}
    