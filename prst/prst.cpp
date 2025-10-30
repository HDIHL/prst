#include <iostream>
#include <vector>
#include <string>

using namespace std;


class Student {
private:
    string name;
    vector<int> grades;

public:
    Student() : name(""), grades() {}

    Student(const string& n, const vector<int>& g) : name(n), grades(g) {}

    string getName() const { return name; }
    void setName(const string& n) { name = n; }

    vector<int> getGrades() const { return grades; }
    void setGrades(const vector<int>& g) { grades = g; }

    void print() const {
        cout << "name: " << name << ", grades: ";
        for (int g : grades)
            cout << g << " ";
        cout << endl;
    }
};


class Group {
private:
    string groupName;
    vector<Student> students;

public:
    Group() : groupName("") {}
    Group(const string& name) : groupName(name) {}

    void addStudent(const Student& student) {
        students.push_back(student);
    }

    void removeStudent(const string& name) {
        for (auto it = students.begin(); it != students.end(); ++it) {
            if (it->getName() == name) {
                students.erase(it);
                cout << "student " << name << " removed.\n";
                return;
            }
        }
        cout << "student " << name << " not found\n";
    }

    void printStudents() const {
        cout << "group: " << groupName << endl;
        if (students.empty()) {
            cout << "no students in this group\n";
            return;
        }
        for (const Student& s : students)
            s.print();
    }

    string getGroupName() const { return groupName; }
    void setGroupName(const string& name) { groupName = name; }
};


int main() {


    Group group;
    int choice;

    do {
        cout << "\n    Group Menu    \n";
        cout << "1. create new group\n";
        cout << "2. add student\n";
        cout << "3. remove student\n";
        cout << "4. show students\n";
        cout << "0. exit\n";
        cout << "enter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1) {
            string name;
            cout << "enter group name: ";
            getline(cin, name);
            group.setGroupName(name);
        }

        else if (choice == 2) {
            string name;
            int n, grade;
            vector<int> grades;
            cout << "enter student name: ";
            getline(cin, name);
            cout << "enter number of grades: ";
            cin >> n;

        for (int i = 0; i < n; i++) {
            cout << "grade " << i + 1 << ": ";
            cin >> grade;
            grades.push_back(grade);
        }

        cin.ignore();
        Student s(name, grades);
        group.addStudent(s);
        }

        else if (choice == 3) {
            string name;
            cout << "enter student name to remove: ";
            getline(cin, name);
            group.removeStudent(name);
        }
        else if (choice == 4) {
            group.printStudents();
        }

    } while (choice != 0);

    return 0;
}
