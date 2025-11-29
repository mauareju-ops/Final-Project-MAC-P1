#include <iostream>
#include <string>
#include <cmath>
using namespace std;

float ftocActof();
float kgtolibAlibtokg();
float inchtocmAcmtoinch();
float oztomlAmltooz();

float ftocActof(){
    int usrdec=100;
    float temp;

    while(usrdec!=0){
        cout<<"Ingresa el tipo de conversion:\n";
	cout<<"1.F a C\n";
        cout<<"2.C a F\n";
        cout<<"0.Salir\n";
        cin>>usrdec;

        if(usrdec==1){
            cout<<"Ingresa F:";
            cin>>temp;
            cout<<"Celsius="<<(temp-32)*5/9<<"\n";
        }else if(usrdec==2){
            cout<<"Ingresa Celsius: ";
            cin>>temp;
            cout<<"Fahrenheit="<<(temp*9/5)+32<<"\n";
}
}
return 0;
}
float kgtolibAlibtokg(){
    int usrdec=100;
    float val;

    while(usrdec != 0){
        cout<<"1.Kg a Libras\n";
        cout<<"2.Libras a Kg\n";
        cout<<"0.Salir\n";
        cin>>usrdec;

        if(usrdec==1){
            cout<<"Kg: ";
            cin>>val;
            cout<<"Libras="<<val*2.20462<<"\n";
        }else if(usrdec==2){
            cout<<"Libras: ";
            cin>>val;
            cout<<"Kg="<<val/2.20462<<"\n";
}
}
return 0;
}
float inchtocmAcmtoinch(){
    int usrdec=100;
    float val;

    while(usrdec!=0){
        cout<<"1.Cm a Inch\n";
        cout<<"2.Inch a Cm\n";
        cout<<"0.Salir\n";
        cin>>usrdec;

        if(usrdec==1){
            cout<<"Cm: ";
            cin>>val;
            cout<<"Inch="<<val/2.54<<"\n";
        }else if(usrdec==2){
            cout<<"Inch:";
            cin>>val;
            cout<<"Cm="<<val*2.54<<"\n";
}
}
return 0;
}
float oztomlAmltooz(){
    int usrdec=100;
    float val;
    while(usrdec != 0){
        cout<<"1.Onzas a Mililitros\n";
        cout<<"2.Mililitros a Onzas\n";
        cout<<"0.Salir\n";
        cin>>usrdec;

        if(usrdec==1){
            cout<<"Onzas:";
            cin>>val;
            cout<<"Mililitros="<<val*29.5735<<"\n";
        }else if(usrdec==2){
            cout<<"Mililitros:";
            cin>>val;
            cout<<"Onzas="<<val/29.5735<<"\n";
}
}
return 0;
}

int main(){
    int prun=100;
        cout<<"Este programa hace las siguiente lista de conversiones mas populares (y su inversa):\n";
        cout<<"1.Temperatura Fahrenheit a Celsius.\n";
        cout<<"2.Peso Kilogramo a Libra.\n";
        cout<<"3.Medida Centimetro a Pulgadas.\n";
        cout<<"4.Fluidos Onza a Mililitros.\n";
        cout<<"0.Salir:\n";
        
	while(prun!=0){
        cout<<"Ingresa la conversion a realizar deseada:\n<<";
        cin>>prun;

        switch(prun){
            case 1:ftocActof();break;
            case 2:kgtolibAlibtokg();break;
            case 3:inchtocmAcmtoinch();break;
            case 4:oztomlAmltooz();break;
            case 0:cout<<"Saliendo";break;
            default:cout<<"Opcion invalida.\n";
            cout<<"\n";
}
return 0;
}
}
