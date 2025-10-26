#include<iostream>
#include<cmath>
using namespace std;
class Customer{
    string name;
    int account_number,balance;
    int age;
    public:
    Customer(string name,int account_number,int balance,int age){
        this->name=name;
        this->account_number=account_number;
        this->balance=balance;
        this->age=age;
    }

   void deposit(int amount){
       if(amount>0){
           balance+=amount;
       }
   }
    void withdraw(int amount){
       if(amount<=balance && amount>0){
           balance-=amount;
       }
   }
   void updateage(int age){
       if(age>0 && age<100){
           this->age=age;
       }
       else{
           cout<<"Invalid age\n";
       }
   }
   void display(){
        cout<<name<<" "<<account_number<<" "<<balance<<" "<<age<<endl;
   }
};
    int main(){
        Customer A1("Rohit",1,1000,25);
        Customer A2("Mohit",2,1800,30);
        Customer A3("Mohan",3,2000,35);
       A1.updateage(24);
       A1.display();
       cout << "2^4 = " << (int)pow(2, 4) << endl;  
       return 0;
    }