#include <iostream>
using namespace std;
main()
{
    int marks,num2;
    cout<<"enter the marks ";
    cin>>marks;
    if(marks>=90)
    { 
        cout<<"grade A";
    }
    else if(marks>=80 && marks<90)
    { 
        cout<<"grade B";
    }
    if(marks<80)
    { 
        cout<<"grade C";
    }
 
}