#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    string firstName;
    char initial;
    string lastName;

public:
    Employee(string f, char i, string l)
        : firstName(f), initial(i), lastName(l) {}

    string getName() {
        return firstName + " " + initial + ". " + lastName;
    }

    virtual double getSalary() = 0; 
    virtual ~Employee() {}
};

class SalaryEmployee : public Employee {
private:
    double monthlySalary;

public:
    SalaryEmployee(string f, char i, string l, double salary)
        : Employee(f, i, l), monthlySalary(salary) {}

    double getSalary() {
        return monthlySalary;
    }
};

class HourlyEmployee : public Employee {
private:
    int hoursWorked;
    double ratePerHour;

public:
    HourlyEmployee(string f, char i, string l, int hours, double rate)
        : Employee(f, i, l), hoursWorked(hours), ratePerHour(rate) {}

    double getSalary() {
        return hoursWorked * ratePerHour;
    }
};

int main() {
    Employee* e1 = new SalaryEmployee("John", 'A', "Smith", 5000);
    Employee* e2 = new HourlyEmployee("Alice", 'B', "Brown", 160, 25);

    cout << e1->getName() << endl;
    cout << "Salary: " << e1->getSalary() << endl << endl;

    cout << e2->getName() << endl;
    cout << "Salary: " << e2->getSalary() << endl;

    delete e1;
    delete e2;

    return 0;
}
