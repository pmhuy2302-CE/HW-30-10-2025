#include<iostream>
#include<cctype>

using namespace std;

int main() {
    string st1,st2,st;
    cout << "Enter st1: ";
    getline(cin, st1);
    cout << "Enter st2: ";
    getline(cin, st2);
    string sum = st1 + st2;

    if(st1.length() > st2.length()) cout << "string st1 is bigger than st2 \n";
    else if(st1.length() < st2.length()) cout << "string st2 is bigger than st1 \n";
    else cout << "two string st1 and st2 have a same length \n";

    //since i don't understand what do you mean about comparision.
    //is it have a same length or it is equal word by word so i will do both hope it sastify the requirement.

    bool equal =1;
    for(int i=0; i<st1.length() && i<st2.length(); i++){
        if(st1[i] != st2[i]) equal =0;
    }
    if(equal) cout << "st1 and st2 is equal\n";
    else cout << "st1 and st2 is not equal\n";

    cout << "the size of st is: " << sizeof(sum) << endl;
    cout << "the length of st is: "<< sum.length() << endl;

    for (int i = 0; i < sum.length(); i++){
        if(sum[i] != 32){
            st += sum[i];
        }
    }
    cout << "st after removing all space: " << st << endl;

    bool palindrome =1;
    for(int i=0, j=st.length()-1; i<st.length(), j>=0; i++, j--){
        if(st[i] != st[j]) palindrome =0;
    }
    if(palindrome) cout << "string st is palindrome\n";
    else cout << "string st is not palindrome\n";

    if(st2.length() < st1.length()){
        cout << "st1 is not substring of st2";
        return 0;
    }
    bool substring =0;
    for(int i=0; i< st2.length() - st1.length(); i++){
        if(st2[i] == st1[0]){
            for(int j=0; j<st1.length() && (i+j) < st2.length(); j++){
                substring =0;
                if(st1[j] == st2[i + j]) substring = 1;
            }
        }
    }
    if(substring) cout << "st1 is substring of st2";

    return 0;
}
