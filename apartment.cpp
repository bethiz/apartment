#include<iostream> //include input/output stream
using namespace std; //to get rid of std:: in using "cout"

int result(char name,int Apartments,int floor_number,int service_charge) //user-define function
{
cout<<"hi "<<name<<endl;
if (Apartments==1){	
cout<<"apartment block= city view"<<endl;//city view
}else{cout<<"apartment block= sea view"<<endl;}
cout<<"floor number= "<<floor_number<<endl;
cout<<"service charge= "<<service_charge<<endl;	

}


int main () //your main function
{
	
int Apartments,floor_number,m,choice,month,service_charge;
float upfrontpayment,total,fine,sinking_fund,monthlypayment,cumulativepayment;
char name;
	
cout<< "hye ! I am Amy, your admin of Country Residences Apartments"<<endl;
cout << "enter your name "<<endl;
cin>>name;
cout<< "choose your residences press 1 for city view,0 for sea view : "<<endl;
cin>>Apartments;
cout << "which floor did you live? "<<endl;
cin>>floor_number;
cout<<"how many month you did not make payment ?"<<endl;
cin>>m;

//determine service charge
if (Apartments==1){ //city view
	if (floor_number<=5){
	service_charge=150;
	
	
	}else if (floor_number>=6 && floor_number<=10){
	service_charge=200;
	
	}else{
	service_charge=300;
		
	}
	
}else{  //sea view
	
	if (floor_number<=5){
	service_charge=200;
	
	
	}else if (floor_number>=6 && floor_number<=10){
	service_charge=250;
	
	}else{
	service_charge=400;	
	
	}
}
	
	if(m<=2){//if else statement for m value //0,1,2 
	cout << "pay monthly or cumulative for 3 month? "<<endl;
	cout << "press 1 for monthly,0 for cumulative "<<endl;
	cin>>choice;
	sinking_fund=0.1*service_charge;//10/100
		
		if(choice==1){
		monthlypayment=service_charge+sinking_fund;
		result(name,Apartments,floor_number,service_charge);
		cout << "your monthly payment is :  "<<monthlypayment<<endl;
		}else{
		result(name,Apartments,floor_number,service_charge);	
		cumulativepayment=(service_charge*month) + (sinking_fund*month);
		// cumulative up to 3 months																										
		cout << "your cumulative payment is :  "<<cumulativepayment<<endl;}
		
	}else{	//m=>3 bayar fine
		while(true){ //while break loop condition for upfront payment
		cout << "you failed to pay 3 month continously"<<endl;//warning need to upfront payment
		cout << "you need to pay upfront payment for 3 month and above & get 5% discount"<<endl;
		cout << "pay upfront for how many month?"<<endl;
		cin>>month;	
			if(month>=3){//break condition
				upfrontpayment=(service_charge*month)-(0.05*service_charge);//0.05 is 5/100 discount
				total=upfrontpayment;
				//display total
				result(name,Apartments,floor_number,service_charge);
				cout << "your upfront payment is :  "<<total<<endl;
			break;}
		}}	}

