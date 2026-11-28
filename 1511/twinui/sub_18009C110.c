/*
 * XREFs of sub_18009C110 @ 0x18009C110
 * Callers:
 *     sub_180098EB0 @ 0x180098EB0 (sub_180098EB0.c)
 *     sub_1801DE544 @ 0x1801DE544 (sub_1801DE544.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18009C110(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  unsigned int v3; // r10d
  _DWORD *v4; // r9
  __int64 v5; // r11
  __int64 result; // rax
  __int64 v7; // r11
  _QWORD *v8; // r8
  unsigned int v9; // r10d
  __int64 v10; // r11

  v3 = 0;
  v4 = a2;
  v5 = a1;
  if ( *a2 == 3 && !a2[1] && a2[2] == 192 && a2[3] == 1174405120 )
  {
    *a3 = a1;
    result = 0LL;
  }
  else
  {
    if ( sub_180095C50(a2, dword_1805EF020) )
    {
      *a3 = v5 + 32;
      return v3;
    }
    result = 2147500034LL;
  }
  if ( (int)result < 0 )
  {
    v7 = v5 + 40;
    if ( *v4 == 1612534243 && v4[1] == 1237942302 && v4[2] == 704576187 && v4[3] == -1381080410 )
    {
      *a3 = v7;
      return v3;
    }
    else if ( sub_180095C50(v4, &xmmword_1805EF030) )
    {
      *v8 = v10 + 8;
      return v9;
    }
    else
    {
      return 2147500034LL;
    }
  }
  return result;
}
