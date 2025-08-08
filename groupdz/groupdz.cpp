#include <iostream>
using namespace std;

class student {
private:
    string name;
    string surname;
    int* grades;
    int lessons; //розмір массмву
public:
    student() { //конструкт без парам
        name = "x";
        surname = "x";
        lessons = 0;
        grades = nullptr;
        lessons = 0;
    }
    student(string n, string sn, int l) { //конструкт з парметрами
        name = n;
        surname = sn;
        lessons = l;
        grades = new int[lessons];
        for (int i = 0; i < lessons; i++) {
            int x = 0;
            cout << "Input grade for the lesson number " << i + 1 << ": ";
            cin >> x;
            grades[i] = x;
        }
    }
    student(const student& other) { //конструктор копіювання
        this->name = other.name;
        this->surname = other.surname;
        this->lessons = other.lessons;
        grades = new int[lessons];
        for (int i = 0; i < lessons; i++) {
            grades[i] = other.grades[i];
        }
    }

    void printall() {
        cout << "Name: " << name << " surname: " << surname << " lessons taken: " << lessons << endl;
        cout << "Grades: ";
        for (int i = 0; i < lessons; i++) {
            cout << " " << grades[i];
        }
        cout << endl;
    }
};

class group {
private:
    string name;
    int size;
    student* arr;

public:
    group() { //конструкт без парам
        name = "x";
        size = 0;
        arr = nullptr; 
    }

    group(string n, int s) { //конструктор параметрів
        name = n;
        size = s;
        arr = new student[size];
    }

    group(const group& other) { //конструктор копіювання
        name = other.name;
        size = other.size;
        arr = new student[size];
        for (int i = 0; i < size; ++i) {
            arr[i] = other.arr[i]; 
        }
    }

    ~group() { //деструктор
        delete[] arr;
    }

    void addstudent(student s, int index) { ///додаваня студента
        arr[index] = s;
    }

    void delstudent(int index) { //видалення студента
        student* newarr = new student[size - 1];
        int counter = 0;

        for (int i = 0; i < size; ++i) {
            if (not(i = index)) {
                newarr[counter] = arr[i];
                counter += 1;
            }
        }

        delete[] arr;
        arr = newarr;
        size = size-1;
    }

    void printall() {
        for (int i = 0; i < size; ++i) {
            cout << "Student index: " << i << endl;
            arr[i].printall();
        }
    }
};

int main()
{
    student s1 = student("Nikita", "Yudin", 3);
    student s2 = student(s1);
    group P410 = group("P410", 2);
    P410.addstudent(s1, 0);
    P410.addstudent(s1, 1);
    P410.printall();
    P410.delstudent(1);
    P410.printall();
}

