/*
 * XREFs of sub_180523A90 @ 0x180523A90
 * Callers:
 *     sub_180523F78 @ 0x180523F78 (sub_180523F78.c)
 *     sub_180524090 @ 0x180524090 (sub_180524090.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180523A90(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, dword_180625F48);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    if ( *v4 == -1811144131 && v4[1] == 1239112668 && v4[2] == -203125610 && v4[3] == 1888656367 )
      *v3 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
