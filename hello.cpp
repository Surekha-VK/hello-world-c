#include <iostream>
using namespace std;

class Student
{
private:
    int rollNo;
    string name;

public:
    // Default Constructor
    Student()
    {
        rollNo = 0;
        name = "Unknown";
        cout << "Default Constructor called" << endl;
    }

    // Parameterized Constructor
    Student(int r, string n)
    {
        rollNo = r;
        name = n;
        cout << "Parameterized Constructor called" << endl;
    }

    // Copy Constructor
    Student(const Student &s)
    {
        rollNo = s.rollNo;
        name = s.name;
        cout << "Copy Constructor called" << endl;
    }

    // Display function
    void display()
    {
        cout << "Roll No: " << rollNo << endl;
        cout << "Name: " << name << endl;
    }

    // Destructor
    ~Student()
    {
        cout << "Destructor called for " << name << endl;
    }
};

int main()
{
    // Calling Default Constructor
    Student s1;
    s1.display();

    cout << endl;

    // Calling Parameterized Constructor
    Student s2(101, "Rahul");
    s2.display();

    cout << endl;

    // Calling Copy Constructor
    Student s3 = s2;
    s3.display();

    cout << endl;

    return 0;
}