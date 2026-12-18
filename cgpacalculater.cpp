
#include <iostream>
#include <iomanip>
#include <string>
#include <limits>
using namespace std;

int main()
{
    int n;

    double totalCredits = 0;
    double totalGradePoints = 0;

    double previousCredits, previousGradePoints;

    cout << "====================================\n";
    cout << "          CGPA CALCULATOR\n";
    cout << "====================================\n";

    // Previous semester information
    cout << "\nEnter previous total credit hours (0 if first semester): ";
    cin >> previousCredits;

    cout << "Enter previous total grade points (0 if first semester): ";
    cin >> previousGradePoints;

    if (previousCredits < 0 || previousGradePoints < 0 ||
        (previousCredits == 0 && previousGradePoints != 0))
    {
        cout << "Invalid previous semester information!\n";
        return 1;
    }

    cout << "\nEnter number of courses: ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid number of courses!\n";
        return 1;
    }

    string courseNames[100];
    double grades[100];
    double credits[100];

    if (n > 100)
    {
        cout << "Maximum 100 courses are allowed!\n";
        return 1;
    }

    // Taking course information
    for (int i = 0; i < n; i++)
    {
        cout << "\nCourse " << i + 1 << endl;

        cout << "Enter course name: ";
        cin >> ws;
        getline(cin, courseNames[i]);

        cout << "Enter grade points (0-4): ";
        cin >> grades[i];

        cout << "Enter credit hours: ";
        cin >> credits[i];

        if (grades[i] < 0 || grades[i] > 4 || credits[i] <= 0)
        {
            cout << "Invalid grade or credit hours!\n";
            return 1;
        }

        // Calculate grade points
        totalGradePoints += grades[i] * credits[i];

        totalCredits += credits[i];
    }

    // Calculate semester GPA
    double semesterGPA = totalGradePoints / totalCredits;

    // Calculate overall CGPA
    double overallCredits = previousCredits + totalCredits;

    double overallGradePoints =
        previousGradePoints + totalGradePoints;

    double cgpa = overallGradePoints / overallCredits;

    // Display results
    cout << "\n====================================\n";
    cout << "          COURSE RESULTS\n";
    cout << "====================================\n";

    cout << left << setw(25) << "Course"
         << setw(15) << "Grade Points"
         << "Credit Hours\n";

    cout << "------------------------------------\n";

    for (int i = 0; i < n; i++)
    {
        cout << left << setw(25) << courseNames[i]
             << setw(15) << grades[i]
             << credits[i] << endl;
    }

    cout << "\n====================================\n";
    cout << "          FINAL RESULTS\n";
    cout << "====================================\n";

    cout << fixed << setprecision(2);

    cout << "Total Credit Hours: " << totalCredits << endl;

    cout << "Total Grade Points: " << totalGradePoints << endl;

    cout << "Semester GPA: " << semesterGPA << endl;

    cout << "Overall Credit Hours: " << overallCredits << endl;

    cout << "Overall CGPA: " << cgpa << endl;

    cout << "====================================\n";

    return 0;
}
