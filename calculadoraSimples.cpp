#include <iostream>
#include <locale>
#include <windows.h>

using namespace std;

void menu(){
	cout<<"=== Operações ==="<<endl;
	cout<<"1. Soma"<<endl;
	cout<<"2. Subtração"<<endl;
	cout<<"3. Multiplicação"<<endl;
	cout<<"4. Divisão"<<endl;
	cout<<"5. Sair"<<endl;
	cout<<"Selecione a opção desejada: ";
}

void soma(){
	double n1, n2;
	
	cout<<"=== Soma ==="<<endl;
	cout<<"Insira o Primeiro Número"<<endl;
	cin>>n1;
	cout<<"Insira o Segundo Número"<<endl;
	cin>>n2;
	cout<<"O resultado é: "<<n1+n2<<endl;
}

void subtracao(){
	double n1, n2;
	
	cout<<"=== Subtração ==="<<endl;
	cout<<"Insira o Primeiro Número"<<endl;
	cin>>n1;
	cout<<"Insira o Segundo Número"<<endl;
	cin>>n2;
	cout<<"O resultado é: "<<n1-n2<<endl;
}

void multiplicacao(){
	double n1, n2;
	
	cout<<"=== Multiplicação ==="<<endl;
	cout<<"Insira o Primeiro Número"<<endl;
	cin>>n1;
	cout<<"Insira o Segundo Número"<<endl;
	cin>>n2;
	cout<<"O resultado é: "<<n1*n2<<endl;
}

void divisao(){
	double n1, n2;
	
	cout<<"=== Divisão ==="<<endl;
	cout<<"Insira o Primeiro Número"<<endl;
	cin>>n1;
	cout<<"Insira o Segundo Número"<<endl;
	cin>>n2;
	cout<<"O resultado é: "<<n1/n2<<endl;
}

int main (){
 SetConsoleOutputCP(CP_UTF8);
 SetConsoleCP(CP_UTF8);
 
 int op;
 
 do{
 	menu();
 	cin>>op;
 	
 	switch(op){
 		case 1:
 			soma();
			break;
		case 2:
			subtracao();
			break;
		case 3:
			multiplicacao();
			break;
		case 4:
			divisao();
			break;
		case 5:
			cout<<"Encerrando o programa..."<<endl;
	} 	
 }while(op != 5); 
}
