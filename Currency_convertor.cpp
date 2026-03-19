// CURRENCY CONVERTOR

#include <iostream>
#include <iomanip>
using namespace std;

int crc1,crc2,sel;
float vall;
void convusd(){
    if(crc2==2) cout<<endl<< "-----> " << vall << " USD = " << fixed << setprecision(2) << vall * 0.87448769 << " EUR";
    else if(crc2==3) cout<<endl<< "-----> " << vall << " USD = " << fixed << setprecision(2) << vall * 0.75460231 << " GBP";
    else if(crc2==4) cout<<endl<< "-----> " << vall << " USD = " << fixed << setprecision(2) << vall * 4.45547932 << " RON";
    else if(crc2==5) cout<<endl<< "-----> " << vall << " USD = " << fixed << setprecision(2) << vall * 6.90016221 << " CNY";
}
void conveur(){
    if(crc2==1) cout<<endl<< "-----> " << vall << " EUR = " << fixed << setprecision(2) << vall * 1.14310123 << " USD";
    else if(crc2==3) cout<<endl<< "-----> " << vall << " EUR = " << fixed << setprecision(2) << vall * 0.86292780 << " GBP";
    else if(crc2==4) cout<<endl<< "-----> " << vall << " EUR = " << fixed << setprecision(2) << vall * 5.09455052 << " RON";
    else if(crc2==5) cout<<endl<< "-----> " << vall << " EUR = " << fixed << setprecision(2) << vall * 7.88741957 << " CNY";
}
void convgbp(){
    if(crc2==1) cout<<endl<< "-----> " << vall << " GBP = " << fixed << setprecision(2) << vall * 1.32427786 << " USD";
    else if(crc2==2) cout<<endl<< "-----> " << vall << " GBP = " << fixed << setprecision(2) << vall * 1.15909708 << " EUR";
    else if(crc2==4) cout<<endl<< "-----> " << vall << " GBP = " << fixed << setprecision(2) << vall * 5.90401511 << " RON";
    else if(crc2==5) cout<<endl<< "-----> " << vall << " GBP = " << fixed << setprecision(2) << vall * 9.13888795 << " CNY";
}
void convron(){
    if(crc2==1) cout<<endl<< "-----> " << vall << " RON = " << fixed << setprecision(2) << vall * 0.22443463 << " USD";
    else if(crc2==2) cout<<endl<< "-----> " << vall << " RON = " << fixed << setprecision(2) << vall * 0.19631874 << " EUR";
    else if(crc2==3) cout<<endl<< "-----> " << vall << " RON = " << fixed << setprecision(2) << vall * 0.16938461 << " GBP";
    else if(crc2==5) cout<<endl<< "-----> " << vall << " RON = " << fixed << setprecision(2) << vall * 1.54863970 << " CNY";
}
void convcny(){
    if(crc2==1) cout<<endl<< "-----> " << vall << " CNY = " << fixed << setprecision(2) << vall * 0.14494004 << " USD";
    else if(crc2==2) cout<<endl<< "-----> " << vall << " CNY = " << fixed << setprecision(2) << vall * 0.12676787 << " EUR";
    else if(crc2==3) cout<<endl<< "-----> " << vall << " CNY = " << fixed << setprecision(2) << vall * 0.10937243 << " GBP";
    else if(crc2==4) cout<<endl<< "-----> " << vall << " CNY = " << fixed << setprecision(2) << vall * 0.64572798 << " RON";
}
void anc();
void error1(); void error2(); void errorss();
void menu(){
    
    cout<<"Welcome to the currency convertor."<<endl<<"Input the digit of the currency you want converted from the list below:"<<endl;
    cout<<endl<<"1: USD (American Dollar)"<<endl<<"2: EUR (Euro)"<<endl<<"3: GBP (British Pound)"<<endl<<"4: RON (Romanian Leu)"<<endl<<"5: CNY (Chinese Yuan)"<<endl;
    cout<<endl<<"---------------->  "; 
    cin>>crc1;
    while(crc1<1 || crc1>5) error1();
    switch (crc1)
    {
    case 1:
        cout<<endl<<"Value of USD = "; cin>>vall;
        cout<<endl<<"Input the digit of the currency you want to convert to: "<<endl<<"---------------->  ";
        cin>>crc2;
        while(crc2<2 || crc2>5) error2();
        convusd();
        break;
    case 2:
        cout<<endl<<"Value of EUR = "; cin>>vall;
        cout<<endl<<"Input the digit of the currency you want to convert to: "<<endl<<"---------------->  ";
        cin>>crc2;
        while(crc2==crc1 || crc2<1 || crc2>5) error2();
        conveur();
        break;
    case 3:
        cout<<endl<<"Value of GBP = "; cin>>vall;
        cout<<endl<<"Input the digit of the currency you want to convert to: "<<endl<<"---------------->  ";
        cin>>crc2;
        while(crc2==crc1 || crc2<1 || crc2>5) error2();
        convgbp();
        break;
    case 4:
        cout<<endl<<"Value of RON = "; cin>>vall;
        cout<<endl<<"Input the digit of the currency you want to convert to: "<<endl<<"---------------->  ";
        cin>>crc2;
        while(crc2==crc1 || crc2<1 || crc2>5) error2();
        convron();
        break;
    case 5:
        cout<<endl<<"Value of CNY = "; cin>>vall;
        cout<<endl<<"Input the digit of the currency you want to convert to: "<<endl<<"---------------->  ";
        cin>>crc2;
        while(crc2==crc1 || crc2<1 || crc2>5) error2();
        convcny();
        break;
    }
    anc();
}
void anc(){
    cout<<endl<<endl<<"Do you want to make another conversion? (1 - Yes | 2 - No)";
    cout<<endl<<"---------------->  "; cin>>sel;
    while(sel!=1 && sel!=2) errorss();
    if(sel==1){ system("cls");  menu(); }
}
void error1(){
    cout<<endl<<"ERROR! This digit is not valid, please try again."<<endl;
    cout<<endl<<"---------------->  "; cin>>crc1;
}
void error2(){
    cout<<endl<<"ERROR! This digit is not valid, please try again."<<endl;
    cout<<endl<<"---------------->  "; cin>>crc2;
}
void errorss(){
    cout<<endl<<"ERROR! This digit is not valid, please try again."<<endl;
    cout<<endl<<"---------------->  "; cin>>sel;
}
int main(){
    system("Color F0");
    menu();
    return 0;
}