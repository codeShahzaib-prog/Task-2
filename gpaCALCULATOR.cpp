#include <iostream>
#include <string>
using namespace std;

struct Course {
    string grade;
    float creditHours;
};

float convertGrade(string grade) {
    if (grade == "A")  return 4.0;
    else if (grade == "A-") return 3.7;
    else if (grade == "B+") return 3.3;
    else if (grade == "B")  return 3.0;
    else if (grade == "B-") return 2.7;
    else if (grade == "C+") return 2.3;
    else if (grade == "C")  return 2.0;
    else if (grade == "C-") return 1.7;
    else if (grade == "D+") return 1.3;
    else if (grade == "D")  return 1.0;
    else if (grade == "F")  return 0.0;
    else {
        cout << "Invalid grade! Setting to 0.\n";
        return 0.0;
    }
}

Course* inputCourses(int n) {
    Course* courses = new Course[n];
    for (int i = 0; i < n; i++) {
        cout << "Enter grade for course " << i+1 << " (A, B+, etc): ";
        cin >> courses[i].grade;
        cout << "Enter credit hours for course " << i+1 << ": ";
        cin >> courses[i].creditHours;
        cin.ignore();
    }
    return courses;
}

float calculateCGPA(Course* courses, int n) {
    float totalPoints = 0, totalCredits = 0;
    for (int i = 0; i < n; i++) {
        totalPoints += convertGrade(courses[i].grade) * courses[i].creditHours;
        totalCredits += courses[i].creditHours;
    }
    return totalPoints / totalCredits;
}

void displayResults(Course* courses, int n, float cgpa) {
    cout << "\n--- Results ---\n";
    for (int i = 0; i < n; i++) {
        cout << "Course " << i+1 << ": Grade = " << courses[i].grade
             << " (" << convertGrade(courses[i].grade) << ")"
             << ", Credit Hours = " << courses[i].creditHours << "\n";
    }
    cout << "\nFinal CGPA: " << cgpa << "\n";
}

int main() {
    int n;
    cout << "Enter number of courses: ";
    cin >> n;

    Course* courses = inputCourses(n);
    float cgpa = calculateCGPA(courses, n);
    displayResults(courses, n, cgpa);

    delete[] courses;
    return 0;
}