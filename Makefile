all: main

main: main.cpp
	g++ -std=c++17 -Wall main.cpp -o Lab13

clean:
	rm -f Lab13
