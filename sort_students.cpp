#include <iostream>
#include <fstream>
#include <iomanip>
#include <string>
using namespace std;

const int SIZE = 5;

typedef string NameArray[SIZE];
typedef int IdArray[SIZE];
typedef double GpaArray[SIZE];

int main()
{
    NameArray names;
    IdArray ids;
    GpaArray gpas;

    fstream inputFile("student.txt", ios::in);

    if (!inputFile)
    {
        cout << "Error opening student.txt" << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++)
    {
    inputFile >> names[i] >> ids[i] >> gpas[i];
    }

    inputFile.close();

    for (int i = 0; i < SIZE - 1; i++)
    {
    for (int j = 0; j < SIZE - 1 - i; j++)
    {
    if (names[j] > names[j + 1])
    {
        string tempName = names[j];
        names[j] = names[j + 1];
        names[j + 1] = tempName;

        int tempId = ids[j];
        ids[j] = ids[j + 1];
        ids[j + 1] = tempId;

        double tempGpa = gpas[j];
        gpas[j] = gpas[j + 1];
        gpas[j + 1] = tempGpa;
    }
    }
    }

    fstream outputFile("sorted_student.txt", ios::out);

    if (!outputFile)
    {
        cout << "Error opening sorted_student.txt" << endl;
        return 1;
    }

    for (int i = 0; i < SIZE; i++)
    {
    outputFile  << left << setw(12) << names[i]
                << setw(8) << ids[i]
                << setw(6) << gpas[i] << endl;
    }

    outputFile.close();

    return 0;
}