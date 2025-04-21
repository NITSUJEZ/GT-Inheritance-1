#include<iostream>
#include<string>
using namespace std;

class Performer{
private:
    string name;int age;
public:
    Performer(string n,int a){name=n;age=a;}
    string getName()const{return name;}
    int getAge()const{return age;}
};

class Singer:public Performer{
private:
    string vocalRange;
public:
    Singer(string n,int a,string v):Performer(n,a){vocalRange=v;}
    void sing()const{cout<<getName()<<" (Age "<<getAge()<<") is singing with a "<<vocalRange<<" range."<<endl;}
};

class Dancer:public Performer{
private:
    string danceStyle;
public:
    Dancer(string n,int a,string d):Performer(n,a){danceStyle=d;}
    void dance()const{cout<<getName()<<" (Age "<<getAge()<<") is performing "<<danceStyle<<" dance."<<endl;}
};

int main(){
    int choice, age;
    string name, input;

    while(true){
        cout<<"\nMenu:"<<endl;
        cout<<"1. Dancer"<<endl;
        cout<<"2. Singer"<<endl;
        cout<<"3. Exit"<<endl;
        cout<<"Enter your choice (1-3): ";
        cin>>choice;
        cin.ignore();

        if(choice==1){
            cout<<"Enter name: ";
            getline(cin,name);
            cout<<"Enter age: ";
            cin>>age;
            cin.ignore();
            cout<<"Enter dance style: ";
            getline(cin,input);
            Dancer d(name,age,input);
            d.dance();
        }else if(choice==2){
            cout<<"Enter name: ";
            getline(cin,name);
            cout<<"Enter age: ";
            cin>>age;
            cin.ignore();
            cout<<"Enter vocal range: ";
            getline(cin,input);
            Singer s(name,age,input);
            s.sing();
        }else if(choice==3){
            cout<<"Peace out!"<<endl;
            break;
        }else{
            cout<<"Invalid choice. Try again."<<endl;
        }
    }

    return 0;
}
