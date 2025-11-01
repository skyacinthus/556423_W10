#include <iostream>
#include <string>
using namespace std;

struct studentType{
    string studentLname;
    string studentFname;
    int testScore;
    char grade;
};

void inputScore(studentType student[100], int STUDENT_NUMBER);
void summaryScore(studentType student[100], int STUDENT_NUMBER);
void highestScoreStudents(studentType student[100], int STUDENT_NUMBER);

int STUDENT_NUMBER;
int highestScore = 0; 
int highestScoreIndex[100];
int highestCount = 0;
studentType student[100];

int main(){
    cout << "Enter number of students: ";
    cin >> STUDENT_NUMBER;
    cout << endl;

    inputScore(student, STUDENT_NUMBER);
    summaryScore(student, STUDENT_NUMBER);
    highestScoreStudents(student, STUDENT_NUMBER);
}

void inputScore(studentType student[100], int STUDENT_NUMBER){
    for (int i = 0; i < STUDENT_NUMBER; i++){
        cout << "Enter data for student " << i + 1 << " :" << endl;
        cout << "First name: ";
        cin >> student[i].studentFname;
        cout << "Last name: ";
        cin >> student[i].studentLname;
        cout << "Test score: ";
        cin >> student[i].testScore;
        if (student[i].testScore > highestScore){
            highestScore = student[i].testScore;
        }

        if (student[i].testScore >= 90){
            student[i].grade = 'A';
        } else if (student[i].testScore >= 80){
            student[i].grade = 'B';
        } else if (student[i].testScore >= 70){
            student[i].grade = 'C';
        } else if (student[i].testScore >= 60){
            student[i].grade = 'D';
        } else {
            student[i].grade = 'F';
        }
        cout << endl;
    };
}

void summaryScore(studentType student[100], int STUDENT_NUMBER){
    cout << "STUDENT DATA SUMMARY" << endl;
    for (int i = 0; i < STUDENT_NUMBER; i++){
        cout << "Student " << i + 1 << " :" << endl;
        cout << student[i].studentLname << ", " << student[i].studentFname << endl;
        cout << "Test Score: " << student[i].testScore << endl;
        cout << "Grade: " << student[i].grade << endl;
        cout << endl;
        if(student[i].testScore == highestScore){
            highestScoreIndex[highestCount] = i;
            highestCount++;
        }
    }
}

void highestScoreStudents(studentType student[100], int STUDENT_NUMBER){
    cout << "HIGHEST SCORE STUDENT(S)" << endl;
    cout << "Score: " << highestScore << endl;
    cout << "Name(s)" << endl;
    for (int i = 0; i < highestCount; i++){
        int index = highestScoreIndex[i];
        if (student[index].testScore == highestScore){
            cout << student[index].studentLname << ", " << student[index].studentFname << endl;
        }
    }
}