#pragma once


class String
{
public:
	String()
	{
		Data = new char[1];
		Data[0] = '\0';
		Length = 0;
	}

	//constructor overload
	String(const char* InString)
	{
		Length = CountLength(InString);
		Data = new char[Length + 1];
		CopyString(InString);
	}

	~String()
	{
		delete[] Data;
		Data = nullptr;
	}

	inline size_t GetLength() const
	{
		return Length;
	}

protected:
	char* Data;
	size_t Length = 0;

	size_t CountLength(const char* InString) const
	{
		int Count = 0;
		while (InString[Count] != '\0')
		{
			Count++;
		}

		return Count;
	}

	void CopyString(const char* InString)
	{
		for (int i = 0; i < Length; ++i)
		{
			Data[i] = InString[i];
		}

		Data[Length + 1] = '\0';
	}

};

