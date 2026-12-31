#include <cstdlib>
#include <iostream>
#include <memory>
#include <string>
#include <vector>
#include <algorithm>
#include <sys/types.h>

/*
    main loop:
    - print ">"
    - accept input
    - perform task
*/

void inputLoop();
std::string readLine();
std::vector<std::string> splitLine(std::string line);
int execute(std::vector<std::string> args);

int main(){

    inputLoop();

    return 0;
}

void inputLoop(){
    std::string line;
    std::vector<std::string> args;
    int status;

    bool firstEntry = true;
    while(status || firstEntry){
        firstEntry = false;

        line = readLine();
        args = splitLine(line);
        status = execute(args);
    }
}