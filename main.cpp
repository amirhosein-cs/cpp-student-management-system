#include <iostream>
#include <string.h>
/* run this program using the console pauser or add your own getch, system("pause") or input loop */
using namespace std;
struct students
{
	int Id;
	string name;
	string lname;
	float avg;
};
void list(int SelectItem){
	cout<<"1) register students \n";
	cout<<"2) print list \n";
	cout<<"3) search by Id \n";
	cout<<"4) sort by Id \n";
	cout<<"5) Exit \n";
	cout<<"select item...";
	
}
void addstudent(students a[],int &studentcount,int maxstudent){
	if(studentcount<maxstudent){
		cout<<"enter your studens Id: \n";
		cin>>a[studentcount].Id;
		cout<<"enter your students name: \n";
		cin>>a[studentcount].name;
		cout<<"enter your studens lastname: \n";
		cin>>a[studentcount].lname;
		cout<<"enter your studens avg : \n";
		cin>>a[studentcount].avg;
		cout<<"student registered successfully!"<<endl;
	studentcount++;	
	}
}
void printlist(int studentcount,students a[]){
	for(int i=0; i<studentcount ;i++){
		    cout<<"The students ID is "<<a[i].Id<<'\n';
			cout<<"The students name is "<<a[i].name<<'\n';
			cout<<"The students lastname is "<<a[i].lname<<'\n';
			cout<<"The students avrage is "<<a[i].avg<<'\n';
			cout<<"________________________________\n";
			}
}
int search(int Id,students a[],int studentcount){
	for(int i=0;i<studentcount;i++){
		if(a[i].Id==Id){
		   return i;
		}
	}
	return -1;
}
void SortById(students a[],int studentcount){
	students b[100];
	for(int i=0;i<studentcount;i++){
		b[i].Id=a[i].Id;
		b[i].name=a[i].name;
		b[i].lname=a[i].lname;
		b[i].avg=a[i].avg;
	}
	for(int i=0;i<studentcount;i++){
		for(int j=0;j<studentcount-1;j++){
			if(b[j].Id>b[j+1].Id){
			int temp = b[j].Id;
			b[j].Id=b[j+1].Id;
			b[j+1].Id=temp;
			string temp1 = b[j].name;
			b[j].name=b[j+1].name;
			b[j+1].name=temp1;
			string temp2 = b[j].lname;
			b[j].lname=b[j+1].lname;
			b[j+1].lname=temp2;
			float temp3 = b[j].avg;
			b[j].avg=b[j+1].avg;
			b[j+1].avg=temp3;			
			}
		}
	}
	for(int i=0; i<studentcount ;i++){
		    cout<<"The students ID is "<<b[i].Id<<'\n';
			cout<<"The students name is "<<b[i].name<<'\n';
			cout<<"The students lastname is "<<b[i].lname<<'\n';
			cout<<"The students avrage is "<<b[i].avg<<'\n';
			cout<<"________________________________\n";
			}
	
}
int main(int argc, char** argv) {
	int SelectItem;
	int maxstudent=100;
	students a[maxstudent];	
	int studentcount=0;
	int Id;
	while(true){
		list(SelectItem);
	cin>>SelectItem;
	system("cls");
	switch (SelectItem){
		case (1):
			{ 		
			cout<<"_____________REGISTRATION_____________"<<endl<<endl;
		addstudent(a,studentcount,maxstudent);
        system("pause");
		system("cls");	
		   break;
	    }
		case (2):
		{
			cout<<"__________STUDENT LIST__________"<<endl<<endl;
			cout<<studentcount<<")"<<endl;
		    printlist(studentcount,a);
			system("pause");
			system("cls");
			break;
		}
		case (3):
		{
			cout<<"__________SEARCH BY ID__________"<<endl<<endl;
			cout<<"enter Id=";
			cin>>Id;
			int re=search(Id,a,studentcount);
			if(re!=-1){
				cout<<"name and last name ="<<a[re].name<<" ";
				cout<<a[re].lname<<endl;
				cout<<"The students avrage is "<<a[re].avg<<endl;
				cout<<"Id:"<<a[re].Id;
			}
			else 
			cout<<"not found \n";
			system("pause");
			system("cls");
			break;
		}
		case (4):
		{
			SortById(a,studentcount);
			system("pause");
			system("cls");
			break;
		}
			case (5):
		{
			cout<<"good luck"<<endl;
			system("pause");
		 return 0;
		}
	default: cout << "Invalid option!" << endl;
	system("pause");
	system("cls");
}
}
   
}

