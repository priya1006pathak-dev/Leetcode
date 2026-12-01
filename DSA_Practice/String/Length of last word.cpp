 #include<iostream>
 #include <string>
 using namespace std;
 int lengthOfLastWord(string s) {
        int index = s.size()-1;
        int i = 0;

        while(index >= 0 && s[index] == ' '){
            index--;     
        }
          while(index >= 0 && s[index] != ' '){
            i++;
            index--;

        }
        return i;

    }
    int main(){
     
        string s =  "Hello World";

     cout << lengthOfLastWord(s) ;  
    }