#pragma once
#include<iostream>
#include<stack>
using namespace std;
class clsMyString
{
private:
	string _value;
	stack<string> _Undo;
	stack<string> _Redo;

public:
	clsMyString(string value = "")
	{
		this->_value = value;
	}
	void setValue(string value)
	{
		_Undo.push(_value);
		_value = value;
	}
	string getValue()
	{

		return _value;
	}
	__declspec(property(get = getValue, put = setValue)) string Value;
	void Undo()
	{
		_Redo.push(_value);
		_value = _Undo.top();
		_Undo.pop();
	}
	void Redo()
	{
		_Undo.push(_value);
		_value = _Redo.top();
		_Redo.pop();
	}
};

