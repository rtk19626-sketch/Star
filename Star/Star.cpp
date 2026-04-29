#include <iostream>
using namespace std;

void getScores(double&, double&, double&, double&, double&);
double findLowest(double, double, double, double, double);
double findHighest(double, double, double, double, double);
double calculateFinalScore(double, double, double, double, double);

void getScores(double& s1, double& s2, double& s3, double& s4, double& s5)
{
    cout << "Enter five scores (0 - 10):" << endl;
    cin >> s1 >> s2 >> s3 >> s4 >> s5;
}

double findLowest(double s1, double s2, double s3, double s4, double s5)
{
    double lowest = s1;

    if (s2 < lowest) lowest = s2;
    if (s3 < lowest) lowest = s3;
    if (s4 < lowest) lowest = s4;
    if (s5 < lowest) lowest = s5;

    return lowest;
}

double findHighest(double s1, double s2, double s3, double s4, double s5)
{
    double highest = s1;

    if (s2 > highest) highest = s2;
    if (s3 > highest) highest = s3;
    if (s4 > highest) highest = s4;
    if (s5 > highest) highest = s5;

    return highest;
}

double calculateFinalScore(double s1, double s2, double s3, double s4, double s5)
{
    double lowest = findLowest(s1, s2, s3, s4, s5);
    double highest = findHighest(s1, s2, s3, s4, s5);

    double total = s1 + s2 + s3 + s4 + s5 - lowest - highest;

    return total / 3.0;
}

int main()
{
    double s1, s2, s3, s4, s5;

    getScores(s1, s2, s3, s4, s5);

    double finalScore = calculateFinalScore(s1, s2, s3, s4, s5);

    cout << "Final Score: " << finalScore << endl;

    return 0;
}