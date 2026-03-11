#include <iostream>
#include <string>
using namespace std;

void interface ();
void studentinfo();

string name;
double roll,age;
double marks[3];
double average = 0;

int main()          
{
	string pass = "1234";
	string usename = "jai";
	int attempts = 0;

	string username,password;

	do{
	system("cls");
	cout << "Login Page\n\n";

	cout << "Enter a Username: ";
		cin>>username;

	cout << "Enter a password: ";
		cin >> password;

		if (username == usename && password == pass) {
			cin.ignore();
			system ("cls");
			interface();
			studentinfo();
			cout << endl;
			system("pause");
			
	}
		else {
			cout << "\nIncorrect username or password\n";
			cout << "You have " << (2 - attempts) << " attempts left.\n";
			system("pause");
			attempts++;
		}
	}while (attempts < 3);
	cout << "Too many failed attempts. Access denied.\n";

}

void interface() {
		cout << "Enter a student name: ";
		getline(cin, name);
		cout << "Roll Number: ";
		cin >> roll;
		cout << "Age: ";
		cin >> age;
		cout << "Enter marks for three subjects: ";
		for (int i = 0; i < 3; i++) {
			cin >> marks[i];
		}
		
	}

void studentinfo() {
	cout << "\nStudent information: \n";
	cout << "Name: " << name << endl;
	cout << "Roll Number: " << roll << endl;
	cout << "Age: " << age << endl;
	cout << "Marks: ";
	for (int i = 0; i < 3; i++) {
		cout << marks[i];
			if (i < 2) cout << ", ";
	average += marks[i];
	}
	average = average /3;
	cout << "\nAverage Marks: " << average << endl;

	if (average >= 90) cout << "Grade: A";
	else if (average >= 80) cout << "Grade: B";
	else if (average >= 70) cout << "Grade: C";
	else if (average >= 60) cout << "Grade: D";
	else cout << "Grade: F";
	

}