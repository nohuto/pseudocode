/*
 * XREFs of sub_1802922B4 @ 0x1802922B4
 * Callers:
 *     sub_1802920C8 @ 0x1802920C8 (sub_1802920C8.c)
 *     sub_1802923A0 @ 0x1802923A0 (sub_1802923A0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1802922B4(__int64 a1, _DWORD *a2)
{
  BOOL v2; // eax
  _QWORD *v3; // r8
  _DWORD *v4; // r9
  __int64 v5; // r10
  unsigned int v6; // edx

  v2 = sub_180095C50(a2, &xmmword_1806AF8F8);
  v6 = 0;
  if ( v2 )
  {
    *v3 = v5;
    return 0LL;
  }
  else
  {
    if ( *v4 == 56 && !v4[1] && v4[2] == 192 && v4[3] == 1174405120 )
      *v3 = v5 + 8;
    else
      return (unsigned int)-2147467262;
    return v6;
  }
}
