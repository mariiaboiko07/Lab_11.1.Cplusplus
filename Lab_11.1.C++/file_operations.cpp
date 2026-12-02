#define _CRT_SECURE_NO_WARNINGS
#include "file_operations.h"
#include <iostream>
#include <fstream>
#include <string>

using namespace std;

// Виведення вмісту текстового файлу на екран
void PrintTXT(const char* fname)
{
	ifstream fin(fname);
	if (!fin.is_open())
	{
		cerr << "Error opening file \"" << fname << "\"!" << endl;
		return;
	}

	string s;
	while (getline(fin, s))
	{
		cout << s << endl;
	}
	cout << endl;
	fin.close();
}

// Перевірка наявності пари сусідніх букв "no" або "on" у текстовому файлі
bool HasNoOrOn(const char* fname)
{
	ifstream fin(fname);
	if (!fin.is_open())
	{
		cerr << "Error opening file \"" << fname << "\"!" << endl;
		return false;
	}

	string s;
	while (getline(fin, s))
	{
		for (unsigned int i = 0; i + 1 < s.length(); i++)
		{
			if ((s[i] == 'n' && s[i + 1] == 'o') || (s[i] == 'o' && s[i + 1] == 'n'))
			{
				fin.close();
				return true;
			}
		}
	}

	fin.close();
	return false;
}