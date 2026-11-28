/*
 * XREFs of sub_1805A0BF4 @ 0x1805A0BF4
 * Callers:
 *     sub_1802DF230 @ 0x1802DF230 (sub_1802DF230.c)
 *     sub_1803BDA40 @ 0x1803BDA40 (sub_1803BDA40.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 */

__int64 __fastcall sub_1805A0BF4(unsigned int a1, int *a2)
{
  __int64 v2; // rsi
  unsigned int v4; // edi
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // eax
  int v9; // eax
  int v10; // esi
  int v11; // eax
  int v12; // ecx
  int v13; // eax
  int v14; // ecx

  v2 = (int)a1;
  if ( a1 > 8 )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = 0;
    if ( (dword_180762A80 & 1) == 0 )
    {
      dword_180762A80 |= 1u;
      v5 = MulDiv(190, 48, 190);
      dword_18075E7B0 = 2;
      dword_18075E7AC = v5;
      dword_18075E7B4 = 40;
      dword_18075E7B8 = 40;
      v6 = MulDiv(40, 32, 40);
      dword_18075E7C0 = 3;
      dword_18075E7BC = v6;
      dword_18075E7C4 = 64;
      dword_18075E7F4 = 64;
      dword_18075E7C8 = 44;
      dword_18075E7F8 = 44;
      dword_18075E7CC = 32;
      dword_18075E7D0 = 4;
      dword_18075E7D4 = 40;
      dword_18075E7D8 = 40;
      dword_18075E7DC = 32;
      dword_18075E7E0 = 5;
      dword_18075E7E4 = 40;
      qword_18075E7E8 = 40LL;
      dword_18075E7F0 = 6;
      dword_18075E7FC = 32;
      dword_18075E800 = 7;
      dword_18075E804 = 40;
      dword_18075E808 = 40;
      v7 = MulDiv(40, 32, 40);
      dword_18075E810 = 8;
      dword_18075E80C = v7;
      dword_18075E814 = 40;
      dword_18075E818 = 40;
      dword_18075E81C = MulDiv(40, 32, 40);
    }
    v8 = *((_DWORD *)&unk_18075E794 + 4 * v2 + 2);
    *(_QWORD *)a2 = *((_QWORD *)&unk_18075E794 + 2 * v2);
    a2[2] = v8;
    v9 = sub_18004C034((__int64)&unk_18075E794, 0);
    v10 = v9;
    if ( v9 )
    {
      v11 = MulDiv(*a2, v9, 100);
      v12 = a2[1];
      *a2 = v11;
      v13 = MulDiv(v12, v10, 100);
      v14 = a2[2];
      a2[1] = v13;
      a2[2] = MulDiv(v14, v10, 100);
    }
  }
  return v4;
}
