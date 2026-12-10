#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
int emp_id;
string name;
string department;
float salary;

// Writing employee records into file
ofstream file("employee.txt", ios::app);
cout << "Enter Employee ID: ";
cin >> emp_id;
cout << "Enter Employee Name: ";
cin >> ws;
getline(cin, name);
cout << "Enter Department: ";
getline(cin, department);
cout << "Enter Salary: ";
cin >> salary;
file << emp_id << endl;
file << name << endl;
file << department << endl;
file << salary << endl;
file.close();
cout << "\nEmployee record saved successfully!" << endl;
// Reading employee records from file
ifstream readFile("employee.txt");
cout << "\nEmployee Records:" << endl;
while(readFile >> emp_id)
{
readFile >> ws;
getline(readFile, name);
getline(readFile, department);
readFile >> salary;
cout << "\nEmployee ID: " << emp_id;
cout << "\nName: " << name;
cout << "\nDepartment: " << department;
cout << "\nSalary: " << salary << endl;
}
readFile.close();
return 0;
}
