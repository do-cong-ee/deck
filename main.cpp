#include <iostream>
#include <deque>
using namespace std;

int main()
{
	ios::sync_with_stdio(false);
	cin.tie(NULL);

	deque<pair<short,short>> dq;
	
	short n,element;
	cin >> n;

	for (short i = 0; i < n; i++)
	{
		cin >> element;
		dq.push_back({ i + 1,element });
	}

	short next_hop, ballon_idx;

	while (!dq.empty())
	{
		next_hop = dq.front().second;
		ballon_idx = dq.front().first;

		cout << ballon_idx << " ";
		dq.pop_front();

		if (dq.empty()) break;
		

		if (next_hop > 0)
		{
			for (short i = 0; i < next_hop-1; i++)
			{
				dq.push_back(dq.front());
				dq.pop_front();
			}
		}
		else if(next_hop<0)
		{
			for (short i = 0; i < -next_hop; i++)
			{
				dq.push_front(dq.back());
				dq.pop_back();
			}
		}
	}


	return 0;
}