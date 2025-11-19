#include <iostream>
using namespace std;
//p9
// int main() {
//     int a=7, b=14, c=21;
//     int *ptr[3]={&a,&b,&c};
//     for (int i=0; i<3; i++) {
//         cout << *ptr[i] << endl;
//     }
// }

                                                 //p10
// int main() {
//     int arr[5]={9,3,7,1,6};
//     int *a=arr;
//     for (int i=0; i<5; i++) {
//         for (int j=0; j<5; j++) {
//             if (*(a+j)>*(a+i)) {
//                 int temp=*(a+j);
//                 *(a+j)=*(a+i);
//                 *(a+i)=temp;
//             }
//         }
//     }
//     for (int i=0; i<5; i++) {
//             cout<<*(a+i)<<" ";
//
//         }
//     }


//p11
// int main(){
//     const char* suit[4]={"hearts","diamonds", "clubs","spades"};
//     for(int i=0;i<4;i++) {
//         cout << suit[i]<<" ";
//     }
// }

//p12
// int main() {
//     const char* days[3]={"mon", "tue","wed"};
//     for (int i=0;i<4;i++) {
//         cout<<*(*(days+i)+1)<<endl;
//     }
// }

                                                //p13-14
// int main() {
//
// }

//p15
// void greet() {
//     cout << "Hello from greet() " << endl;
// }
// void bye() {
//     cout << "goodBye from bye() " << endl;
// }
// int main() {
//     void (*fptr)();
//     fptr=&greet;
//     greet();
//     fptr=&bye;
//     bye();
// }


//p16
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int main() {
//     int(*fptr)(int, int);
//     int a, b;
//     cin >> a >> b;
//     fptr = add;
//     cout << fptr(a, b) << endl;
//    fptr = multiply;
//     cout <<fptr (a, b) << endl;
// }

//p17
// int add(int a, int b) {
//     return a + b;
// }
// void calculate(int(*op)(int, int),int x, int y) {
//     op=&add;
//     cout << op(x,y);
// }
// int main() {
//     int a, b;
//     cin >> a >> b;
//     calculate(&add, a, b);
// }

//p18
// int add(int a, int b) {
//     return a + b;
// }
// int multiply(int a, int b) {
//     return a * b;
// }
// int (*ops[])(int , int)={add, multiply};
// int a; int b;
// int main() {
//     int a, b,c,d;
//     c=1; d=2;
//
// }

