#include <iostream>

int  main()
{
    std::string name;

    std::cout << "Enter your name: ";
    std::getline(std::cin, name);

    if (name.length()  > 12){
        std::cout << "Your name cannot be over 12 characters.\n";
    }else {
        std::cout << "Welcome " << name << '\n';
    }

    if(name.empty()){
        std::cout << "You didn't enter your name.\n";
    } else {
        std::cout << "Hello " << name << '\n';
    }

    // name.clear();

    name.append("@gmail.com");

    std::cout << "Your user name is now" << name << '\n';

    std::cout << name.at(0);

    name.insert(0, "@");

    std::cout << name << '\n';

    std::cout << name.find(' ') << '\n'; 

    name.erase(3, 6);
    std::cout << name << '\n';
    
    return 0;
}