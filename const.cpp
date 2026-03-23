#include <iostream>

int getdigit (const int number);
int sumodddigits(const std::string cardnumber);
int sumevendigits(const std::string cardnumber);


int main (){


    std::string cardnumber;
    int result = 0;

    std::cout << "enter a card num: \n";
    std::cin >> cardnumber;

    result = sumevendigits(cardnumber) + sumodddigits(cardnumber);

    if (result % 10 == 0)
    {
        std::cout << cardnumber << "valid \n"; 
    }
    else
    {
        std::cout << cardnumber << "not valid";
    }


    


    return 0;
}
int getdigit(const int number){
    return  number  % 10 +(number/ 10 % 10);
}
int sumodddigits(const std::string cardnumber){

    int sum = 0;

    for (int i = cardnumber.size()- 1; i >= 0; i-=2)
    {
        sum += cardnumber[i] - '0';
        
    }
    return sum; 
}
int sumevendigits(const std::string cardnumber){

    int sum = 0;

    for (int i = cardnumber.size()- 2; i >= 0; i-=2)
    {
        sum += getdigit(cardnumber[i] - '0'*2);
        
    }
    return sum;
    
} 
