#include <iostream>
using namespace std;
string studentnames[50]={};
int studentcount=0;

int marks[50]={};
void display(){
    cout<<"\n=====Student Grade Manager====="<<endl;
    cout<<"1.Enter Student\n2.Show Student\n3.Highest Marks\n4.Lowest Marks\n5.Average Marks\n6.Search student Marks\n7.Exit"<<endl;
    cout<<"Select one:";
}
void addstudent(){
    int nostudent;
    cout<<"Enter the number of student you want to add:";
    cin>>nostudent;
    if(nostudent<=0){
        cout<<"Invalid number"<<endl;
    }else{
    if(studentcount+nostudent>50){
        cout<<"Can't Add students"<<endl;
        cout<<"Only "<<50-studentcount<<" slots are avaliable."<<endl;
    }else{

    for(int i=0;i<nostudent;i++){
    cout<<"Enter Student name:";
    cin>>studentnames[studentcount];
    
        while(true){
            cout<<"Enter Student marks:";
            cin>>marks[studentcount];
                if (marks[studentcount]>=0 && marks[studentcount]<=100){
                    break;
                }else{
                    cout<<"Invalid"<<endl;
                    cout<<"Enter Student marks between 0-100:";
                    cin>>marks[studentcount];
                }
        
    }
}
}
}
}
void showstudent(){
    if(studentcount==0){
        cout<<"Add student first"<<endl;
    }else{
    cout<< "Tota no of student avaliable: "<<studentcount<<endl;
    for(int i=0;i<studentcount;i++){
        cout<<"Name:"<<studentnames[i]<<endl;
        cout<<"Marks"<<marks[i]<<endl;
        cout<<"\n"; 
    }
}
}
void highestmarks(){
    int temp;
    int high=INT8_MIN;
    if(studentcount==0){
        cout<<"Add student first"<<endl;
    }else{
    for(int i=0;i<studentcount;i++){
        
        if (marks[i] > high){
        high=marks[i];
        temp=i;
        }

    }
    cout<<"Highest Marks"<<endl;
    cout<<"Name:"<<studentnames[temp];
    cout<<"Marks:"<<high;
}
}
void lowestmarks(){
    int temp;
    int low=INT8_MAX;
    if(studentcount==0){
        cout<<"Add students first"<<endl;
    }else{
    for(int i=0;i<studentcount;i++){
        
        if (marks[i] < low){
        low=marks[i];
        temp=i;
        }
        

    }
    cout<<"Lowest Marks"<<endl;
    cout<<"Name:"<<studentnames[temp];
    cout<<"Marks:"<<low;
}
}
void averagemark(){
    int avg,sum=0;
    for(int i=0;i<studentcount;i++){
        sum+=marks[i];
    }
    if(studentcount==0){
        cout<<"No student"<<endl;
    }else{
    avg=sum / studentcount;
    cout<<"Average Marks"<<endl;
    cout<<"The average of "<<studentcount<<" studends is "<<avg<<endl;
    }
}
void searchstudent(){
    
    string name1;
    int temp=-1;
    if(studentcount==0){
        cout<<"Add student first"<<endl;
    }else{
    cout<<"Enter the name of student:";
    cin>>name1;
    for(int i=0;i<studentcount;i++){
        if(name1==studentnames[i]){
            temp=i;
            break;
        }

    }
    if(temp==-1){
     cout<< "invald name"<<endl;
    }else{
        cout<<"Student name:"<<name1<<endl;
        cout<<"Marks"<<marks[temp];
    }
}}
    



int main(){
    while(true){
    int choice; 
    display();
    cin>>choice;
    if(choice==1){
        addstudent();     
    }else if(choice==2){
        showstudent();       
    }else if(choice==3){
        highestmarks();
    }else if(choice==4){
        lowestmarks();
    }else if(choice==5){
        averagemark();
    }else if(choice==6){
        searchstudent();
    }else if(choice==7){
        break;
    }else{
        cout<<"Invalid value"<<endl;
    }
}

}