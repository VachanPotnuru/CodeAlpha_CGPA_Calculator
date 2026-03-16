#include <iostream>
using namespace std;

int main() 
{
    int n;
    float grade, credit;
    float totalCredits = 0;
    float totalGradePoints = 0;

    cout << "Enter number of courses: ";
    cin >> n;

    for(int i = 1; i <= n; i++)
    {
        cout << "Enter grade for course " << i << ": ";
        cin >> grade;

        cout << "Enter credit hours for course " << i << ": ";
        cin >> credit;

        totalCredits += credit;
        totalGradePoints += grade * credit;
    }

    float cgpa = totalGradePoints / totalCredits;

    cout << "Your CGPA is: " << cgpa << endl;

    return 0;
}