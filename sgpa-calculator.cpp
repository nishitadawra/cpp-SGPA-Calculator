#include <iostream>
#include <vector>
#include <string>
using namespace std;
int main()
{
    int n;
    cout << "Enter the number of subjects \n";
    cin >> n ;
    vector <double> credits(n);
    vector <string> grade(n);
    vector <double> gradepoint(n);
    for(int i = 0 ; i < n ; i++) 
    {
        cout << "Enter the credits of subject " << i+1 << endl ;
        cin >> credits[i] ;
        cout << "Enter the grade obtained in subject " << i+1 << " in form AA AB BB BC CC CD DD FF" << endl ;
        cin >> grade[i];
        if(grade[i] == "AA")
        {
            gradepoint[i]=10;
        }
        else if(grade[i] == "AB")
        {
            gradepoint[i]=9;
        }
        else if(grade[i] == "BB")
        {
            gradepoint[i]=8;
        }
        else if(grade[i] == "BC")
        {
            gradepoint[i]=7;
        }
        else if(grade[i] == "CC")
        {1
            gradepoint[i]=6;
        }
        else if(grade[i] == "CD")
        {
            gradepoint[i]=5;
        }
        else if(grade[i] == "DD")
        {
            gradepoint[i]=4;
        }
        else if(grade[i] == "FF")
        {
            gradepoint[i]=0;
        }
        else
        {
            cout << "Invalid grade Enter again \n";
            i--;
        }
    }
    double totalcredits=0;
    double totalpoints=0;
    for(int j = 0 ; j < n ; j++)
    {
        totalcredits+=credits[j];
        totalpoints+=(credits[j] * gradepoint[j]);
    }
    double sgpa;
    if(totalcredits == 0)
    {
        cout << "Total credits can not be zero \n";
    }
    else
    {
        sgpa=(totalpoints / totalcredits);
        cout << "SGPA: " << sgpa << endl ;
    }
    return 0;
}