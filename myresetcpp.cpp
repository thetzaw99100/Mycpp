#include<iostream>
#include<string>
using namespace std;
int main(){
    int year, monthNum, daysOfMonth;
    string monthName;
    char quit;
    
    do{
        cout << "Enter year: ";
        cin >> year;
        cout << "Name of month: ";
        cin >> monthName;
        
        
        if ( monthName == "January") monthNum=1;
        else if(monthName == "February") monthNum=2;
        else if(monthName == "March") monthNum=3;
        else if(monthName == "April") monthNum=4;
        else if(monthName == "May") monthNum=5;
        else if(monthName == "June") monthNum=6;
        else if(monthName == "July") monthNum=7;
        else if(monthName == "August") monthNum=8;
        else if(monthName == "September") monthNum=9;
        else if(monthName == "October") monthNum=10;
        else if(monthName == "November") monthNum=11;
        else if(monthName == "December") monthNum=12;
        else { cout << "Try again";}
       
       switch (monthNum){
       case 1: case 3: case 5: case 7: case 8: case 10: case 12:
       cout << " Its month number is: " << monthNum << ".\n"<<" It has 31 days.\n";
       break;
       case 4: case 6: case 9: case 11:
       cout << " Its month number is: " << monthNum << ".\n" <<" It has 30 days.\n";
       break;
       case 2:
       if ( monthNum%4==0 && monthNum%100!=0 || monthNum %400== 0){
       cout << " Its month number is: " << monthNum << ".\n" <<" It has 28 days.\n";}
       else {
       cout << " Its month number is: " << monthNum << ".\n" <<" It has 29 days.\n";}
       
       break;}
       cout << "'q' to quit/'c' to continue: ";
       cin >> quit;
       
    }while( quit != 'q');
    return 0;
}