/*
 * XREFs of sub_18048B5D0 @ 0x18048B5D0
 * Callers:
 *     sub_18048B4D8 @ 0x18048B4D8 (sub_18048B4D8.c)
 *     sub_18048B940 @ 0x18048B940 (sub_18048B940.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18048B5D0(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, dword_180623658);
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
