#include <iostream>

#include <iomanip>
using namespace std;
//Setprecision
int main () {
	string name;
	int Score1, Score2, Score3;
	float average;
	
	cout << "Enter student name:";
	cin >> name;
	
	cout << "Enter three test scores: ";
	cin >> Score1, Score2, Score3;
	
	average = (Score1 + Score2 + Score3) / 3.0;
	cout << fixed << setprecision(2);
	cout << "Student name:" << name << endl;
	cout << "Average score:" << average << endl;
	
	return 0;
}