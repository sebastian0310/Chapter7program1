/* Program name: Chapter7program1
Programmer: Sebastian Rollings
Date: December 2025
Requirements: Write a modular, procedural program that reads the contents of the CorrectAnswers.txt file
into a char array, then reads the contents of another file, containing a student’s answers, into a second char array.
The program should determine the number of questions that the student missed,
*/


#include <iostream>
#include <iomanip>
#include <fstream>
using namespace std;

int main() {

	char ans_file[] = "CorrectAnswers.txt";
	char std_file[] = "StudentAnswers.txt";
	char correct[20], answers[20];

	ifstream afile(ans_file);
	ifstream sfile(std_file);

	int count = 0;

	while (count<20 && afile >> correct[count]) {
		count++;
	}
	count = 0;
	while (count<20 && sfile >> answers[count]) {
		count++;
	}
	afile.close();
	sfile.close();

	int missed = 0;

	for (int i = 0; i < 20; i++) {

		if (correct[i] != answers[i]) {

			cout << "Question " << i + 1 << ": Your answer: " << answers[i] << " Correct answer: " << correct[i] << endl;

			missed += 1;
		}
	}
	cout << "Number of questions missed: " << missed << endl;

	double correctPercentage = (20 - missed) * 100.0 / 20;

	cout << "Test score: " << correctPercentage << "%\n";

	if (correctPercentage >= 70)cout << "You passed.";
	else cout << "You failed.";

	return 0;

}