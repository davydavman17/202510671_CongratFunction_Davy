#include <iostream>

using namespace std;
void congratuler(string name){
cout<<"Congratulations"<<name<<"!"<<endl;
}

int main()
{
    string name="Davy";
    cout<<"Enter your name:";
   getline(cin,name);
congratuler(name);
    return 0;
}
