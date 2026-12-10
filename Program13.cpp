#include<iostream> 
#include<string>
 #include<fstream> 
 using namespace std;

int main()
 { 
  int roll;
  string name;
  float marks;

// Writing student records into file
ofstream file("student.txt", ios::app);

cout << "Enter Roll Number: ";
cin >> roll;

cout << "Enter Student Name: ";
cin >> ws;
getline(cin, name);

cout << "Enter Marks: ";
cin >> marks;
file << roll << endl;
file << name << endl;
file << marks << endl;
file.close();
cout << "\nStudent record saved successfully!" << endl;

// Reading student records from file
ifstream readFile("student.txt");
cout << "\nStudent Records:" << endl;
while(readFile >> roll)
{
    readFile >> ws;
    getline(readFile, name);
    readFile >> marks;

    cout << "\nRoll Number: " << roll;
    cout << "\nName: " << name;
    cout << "\nMarks: " << marks << endl;
}
readFile.close();
return 0;
}
