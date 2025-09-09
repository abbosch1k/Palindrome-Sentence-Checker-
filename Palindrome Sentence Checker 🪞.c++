#include <iostream>
#include <cctype>
using namespace std;

int main(){
    string s; getline(cin,s);
    string clean="";
    for(char c:s) if(isalnum(c)) clean+=tolower(c);
    string rev=clean;
    reverse(rev.begin(),rev.end());
    cout<<(clean==rev?"Palindrome":"Not palindrome")<<endl;
}
