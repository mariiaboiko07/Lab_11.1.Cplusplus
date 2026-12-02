#define _CRT_SECURE_NO_WARNINGS
#include <iostream>
#include <fstream>
#include "file_operations.h"

using namespace std;

int main()
{
	char fname[100];
	cout << "Enter file name (e.g. t.txt): ";
	cin >> fname;

	ifstream checkFile(fname);
	if (!checkFile.is_open())
	{
		cerr << "File \"" << fname << "\" not found!" << endl;
		return 1;
	}
	checkFile.close();

	cout << "\nFile content:" << endl;
	PrintTXT(fname);

	bool result = HasNoOrOn(fname);
	if (result)
		cout << "The file contains adjacent letters \"no\" or \"on\"." << endl;
	else
		cout << "The file does NOT contain adjacent letters \"no\" or \"on\"." << endl;

	return 0;
}