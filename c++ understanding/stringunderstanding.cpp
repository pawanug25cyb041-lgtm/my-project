#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    char name[20];
    cout<<"enter name";
    cin>>name;
    cout<<"full name is:"<<name;

    return 0;
}

// in this code you are not getting complete name .


// now when we use gets or puts we will get complete name or sentence what we write//

#include<iostream>
#include<string.h>
using namespace std;
int main()
{
    char name[20];
    cout<<"enter name";
    gets(name);
    puts(name);
    return 0;
}


// now more clearity about string


#include<iostream>
#include<string.h>
using namespace std;
int main()
{
   char name[20];
   cout<<"enter name";
   gets(name);
   puts(name);

   string address;
   cout<<"enter address";
   getline(cin,address);
   cout<<"full address:"<<address;
   
   return 0;
}