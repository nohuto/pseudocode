/*
 * XREFs of sub_1802B1CD8 @ 0x1802B1CD8
 * Callers:
 *     sub_1802B3B60 @ 0x1802B3B60 (sub_1802B3B60.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1802B1CD8(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, &stru_1806A7560);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    if ( *v4 == 1834041537 && v4[1] == 298742838 && v4[2] == -1442827136 && v4[3] == -100048896 )
      *v3 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
