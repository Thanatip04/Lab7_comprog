#include<iostream>

using namespace std;

int main(){
  string pw ;
  cout << "Create a password: ";
  cin >> pw ;
  int count = 0 , i = 0;
  bool good = false ;
  while( i < 9 ){
    if(pw[i] == '7' ){
      count++ ;
    }
    else{
      if(count == 3){
        good = true ;
      }
      count = 0 ;
    }
    i++ ;
  }
  
  if(count == 3){
    good = true ;
  }

  if(good){
    cout << "Good password.";
  }else{
    cout << "Bad password." ;
  }
  // cout << "\ncount = " << count  ;
 
  return 0;
}
