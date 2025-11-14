#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;
void correcto(){cout<<"Voila! You are a mind reader!\n";cout<<"Your answer is correct\n";}
void lower(int secret);
void upper(int secret);
void lower(int secret){
    int guess;
    cout<<"Decrease your guess.\n";
    cout<<"Guess again: ";
    cin>>guess;
    if(guess==secret){
        correcto();
    }else if(guess>secret){
        lower(secret);
    }else{
        upper(secret);
    }
}
void upper(int secret){
    int guess;
    cout<<"Increase your guess.\n";
    cout<<"Guess again: ";
    cin>>guess;
    if(guess==secret){
        correcto();
    }else if(guess<secret){
        upper(secret);
    }else{
        lower(secret);
    }
}
int main(){
    srand(time(0));
    int secret=rand()%1000+1;
    int guess;
    cout<<"   Number Guessing Game\n";
    cout<<"Guess the number (1–1000): ";
    cin>>guess;
    if(guess==secret){
        correcto();
    }else if(guess>secret){
        lower(secret);
    }else{
        upper(secret);
    }
    return 0;
}

