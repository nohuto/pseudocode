/*
 * XREFs of sub_1801078D4 @ 0x1801078D4
 * Callers:
 *     sub_180107820 @ 0x180107820 (sub_180107820.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801078D4(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v4; // eax
  _QWORD *v5; // r8
  __int64 v6; // r10
  unsigned int v7; // ecx

  if ( *a2 == -880642701 && a2[1] == 1271727390 && a2[2] == -31503950 && a2[3] == -552341855 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v4 = sub_180095C50(a2, &dword_18060B180);
    v7 = 0;
    if ( v4 )
      *v5 = v6 + 8;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
