#include <iostream>
#include <stack>

int main() {
	std::stack <int> stackBasic;
	
	stackBasic.push(10);
	stackBasic.push(20);
	stackBasic.push(30);
	
	while (!stackBasic.empty()) {
		int item = stackBasic.top();
		std::cout << item << std::endl;
		stackBasic.pop();
	}
	
	return 0;
}