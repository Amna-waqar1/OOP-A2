#include <iostream>
using namespace std;

class Employee {
private:
    // Employee’s personal data
    string name;
    int id;
    double salary;

    // Static and constant member 
    static int count;
    static const string companyName;

public:
    // using Constructor initializer list
    Employee(const string& n, int i, double s) : name(n), id(i), salary(s) {
        count++;
    }

    // Copy constructor 
    Employee(const Employee& e) : name(e.name), id(e.id), salary(e.salary) {
        count++;
    }

    // Destructor 
    ~Employee() {
        count--;
    }

    // Constant function to display employee's data
    void display() const {
        cout << "Company:\t" << companyName << endl;
        cout << "Name:\t" << name << endl;
        cout << "ID:\t" << id << endl;
        cout << "Salary:\t" << salary << endl;
        cout <<  endl;
    }

    // Setter using "this" pointer
    void setSalary(double salary) {
        this->salary = salary;
    }

    // Function to change employee name
    void changeName(const string& newName) {
        name = newName;
    }

    // Static function to show total number of employees
    static void showCount() {

        cout << "Total Employees:\t" << count << endl;
    }

    // Passing object as a function argument 
    void compareSalary(const Employee& e) const {
        if (salary > e.salary)
            cout << name << " has a higher salary than " << e.name << endl;
        else if (salary < e.salary)
            cout << e.name << " has a higher salary than " << name << endl;
        else
            cout << name << " and " << e.name << " have equal salaries." << endl;
    }

    // Returning an exact copy of object from a function 
    Employee copyEmployee() const {
        Employee copy = *this;  //exact copy of current object
        return copy;           
    }
};

// Initializing static members outside class
int Employee::count = 0;
const string Employee::companyName = "TechSolutions";

// Main function
int main() {
    // Dynamic object creation using pointers
    Employee* e1 = new Employee("Amna", 101, 50000);
    Employee* e2 = new Employee("Aryan", 102, 60000);

    cout << "Original Employees:\n";
    e1->display();
    e2->display();

    // Show total employee
    Employee::showCount();

    // Demonstrate copy constructor

    Employee e3 = *e1; // deep copy of e1

    cout << "Copied Employee:\n";
    e3.display();

    // Modify original employee
    e1->changeName("Amna Waqar");
    e1->setSalary(70000);

    cout << "After modifying original employee:\n";
    e1->display();

    cout << "Copied Employee (after modification):\n";
    e3.display(); // unchanged because of deep copy

    // passing object as function argument
    e1->compareSalary(*e2);

    // returning an object from a function
    Employee e4 = e2->copyEmployee();
    cout << "Exact copied Employee:\n";
    e4.display();

    // Delete dynamically allocated memory
    delete e1;
    delete e2;

    // Show remaining employee
    Employee::showCount();

    return 0;
}