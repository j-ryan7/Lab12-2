#include<iostream>
#include<fstream>
#include<string>
using namespace std;

void endText();
void pressEnterToContinue();

int main() {
	cout << "Enter the file name: " << endl;
	int wordCount = 0;
	int charactersCount = 0;
	string filename = " ";
	string word;

	getline(cin, filename);
	ifstream file(filename);



	while (file >> word) {

		wordCount++;
		for (char c : word) {
			if ((c != ' ') && (c != '.') && (c != ',') && (c != '-')) {
				charactersCount++;
			}
		}
	}
	file.close();

	cout << "Words: " << wordCount << endl;
	cout << "Characters: " << charactersCount << endl;
	endText();
	pressEnterToContinue();



	return 0;
}

void endText() {
	cout << endl;
	cout << "Saving session..." << endl;
	cout << "...copying shared history..." << endl;
	cout << "...saving history...truncating history files..." << endl;
	cout << "...completed." << endl;
}

void pressEnterToContinue() {
	cout << "Press enter to continue" << endl;
	cin.clear();
	while (cin.get() != '\n') continue;

}