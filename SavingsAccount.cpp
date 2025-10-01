//
// Mikeina Frazier
//This program will demonstate an account balance
//Date:01/16/2024
//

#include <iostream>
using namespace std;

//using structures
struct account{
    double initial_balance;
    double interest_rate;
    double compound;
};


int main() {
  
    //Program desrcription
    cout<<" This program to calculate the balance of a savings account after a certain number of years. The program should ask the user for the initial balance, annual interest rate, and the number of years the money is to be left to grow."<<endl;
    
    cout<<endl;
    cout<<"Welcome to bank of america"<<endl;
    cout<<"----------------------------"<<endl;
   
    //struct declaration
    account userAccount;
    
    cout<<"Please enter the intial balance"<<endl;
    cin>>userAccount.initial_balance;
    cout<<"Enter the annual interest rate"<<endl;
    cin>>userAccount.interest_rate;
    cout<<"enter the number of years"<<endl;
    cin>>userAccount.compound;
    
    //calculation for the balance for savings after a number of years
    double Balance=userAccount.initial_balance*(1+userAccount.interest_rate);
    
    cout<<"The account holders Savings account balance:"<<endl;
    cout<<"after"<<" "<<userAccount.compound<<" "<<"years"<<endl;
    cout<<"The balance:"<<"$"<<Balance<<endl;
    
    
    return 0;
}
/**
 This program to calculate the balance of a savings account after a certain number of years. The program should ask the user for the initial balance, annual interest rate, and the number of years the money is to be left to grow.

Welcome to bank of america
----------------------------
Please enter the intial balance
900

Enter the annual interest rate
5

enter the number of years
5

The account holders Savings account balance:
after 5 years
The balance:$5400
 
 
 
 
 */
