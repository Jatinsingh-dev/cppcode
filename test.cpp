#include <iostream>
using namespace std;

class Menu{
  int data;

  public:
  Menu(int val){
    data=val;
  }

  void even_odd(){
    if(data%2==0)cout<<"even\n";
    else cout<<"odd \n";
  }

  double area_of_circle(){
    return 3.14*data*data;
  }

  int digit_sum(){
    int ans=0;
    while(data!=0){
      int temp=data%10;
      ans+=temp;
      data/=10;
    }
    return ans;
  }

  void table(){
    for(int i=1;i<=10;i++){
      cout<<data<<"*"<<i<<"="<<data*i;
      cout<<endl;
    }
  }
  int square_perimeter(){
    return 4*data;
  }

};
int main(){
 cout<<"enter a number : ";
 int n;
 cin>>n;
 Menu obj(n);
 bool flag=1;

 if(flag){
  cout<<"------Menu------\n";
  cout<<"a. check even/odd : \n";
  cout<<"b. calculate area of circle : \n";
  cout<<"a. print table : \n";
  cout<<"a. sum of digits : \n";
  cout<<"a. perimeter of square : \n";
 }
 
}