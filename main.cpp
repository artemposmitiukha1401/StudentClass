#include<iostream>
#include <fstream>

using namespace std;
class Student {
    string name;
    string surname;
    int age;
public:
    Student(string n, string s, int a)
    {
        name = n;
        surname = s;
        age = a;
    }
    void Print()
    {
        cout << "Name: " << name << "Surname: "<<surname<<"\tAge: " << age << endl;
    }
    void Input()
    {
        cout << "Enter Name: ";
        cin >> name;

        cout << "Enter Surname: ";
        cin >> surname;

        cout << "Enter Age: ";
        cin >> age;
    }
    void Output() const
    {
        cout << "Name: " << name << endl
          << "Age: " << age << endl << endl;
    }

    void SaveFile() const {
        ofstream students_file{"StudentsList.txt", ios::app};
        if (!students_file.is_open()) {
            std::cerr << "File could not be opened\n";
            return;
        }

        students_file << name << " " << surname << " " << age << endl;
        students_file.close();
    }

    static void LoadStudentsList() {
        ifstream students_file{"StudentsList.txt"};
        if (!students_file.is_open()) {
            std::cerr << "File could not be opened\n";
            return;
        }

        std::string name, surname;
        int age;
        while (students_file >> name >> surname >> age)
            std::cout << "Name: " << name << " | Surname: " << surname << " | Age: " << age << endl;

        students_file.close();
    }
    static void ClearStudentsList() {
        ifstream students_file{"StudentsList.txt", std::ofstream::out | std::ofstream::trunc};
        students_file.close();
    }

};

int main()
{
    Student obj1("Oleg","Olegovskiy",  21);
    Student obj2("Artem","Posmitiukha", 25);
    // obj1.SaveFile();
    // obj2.SaveFile();
    Student::LoadStudentsList();
    // Student::ClearStudentsList();
    // obj1.SaveFile();
    // Student::LoadStudentsList();



    return 0;
}