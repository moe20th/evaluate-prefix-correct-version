#include <iostream>
#include <stack>
using namespace std;
int prec(char c)
{
	if (c == '^')
		return 3;
	else if (c == '/' || c == '*')
		return 2;
	else if (c == '+' || c == '-')
		return 1;
	else
		return -1;
}

// function to check if character is operator or not
bool isOperator(char x)
{
	switch (x) {
	case '+':
	case '-':
	case '/':
	case '*':
		return true;
	}
	return false;
}

////////////////////
//// Question 3 ////
////////////////////

int evaluatePrefix(string str) {
	stack<int> st;
	int temp1, temp2;

	for (int i = str.length()-1; i >= 0; i--) {
		if (isOperator(str[i])) {
			temp1 = st.top();
			st.pop();
			temp2 = st.top();
			st.pop();
			switch (str[i]) {
			case '+':
				st.push(temp1 + temp2);
				break;
			case '-':
				st.push(temp1 - temp2);
				break;
			case '*':
				st.push(temp1 * temp2);
				break;
			case '/':
				st.push(temp1 / temp2);
				break;
			case '^':
				st.push(temp1 ^ temp2);
				break;
			}

		}

		else {
			st.push(str[i] - '0');
		}

	}

	return st.top();
}



int main() {

	cout << evaluatePrefix("-+2*319");



}
