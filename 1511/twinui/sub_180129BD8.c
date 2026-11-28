/*
 * XREFs of sub_180129BD8 @ 0x180129BD8
 * Callers:
 *     sub_180129B20 @ 0x180129B20 (sub_180129B20.c)
 *     sub_180129C58 @ 0x180129C58 (sub_180129C58.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180129BD8(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v3; // eax
  _DWORD *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d

  if ( *a2 == 1108670202 && a2[1] == 1311763254 && a2[2] == -47996260 && a2[3] == -148012095 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = sub_180095C50(a2, &dword_1805EED60);
    v7 = 0;
    if ( v3 || sub_180095C50(v4, &dword_1805F6828) )
      *v5 = v6;
    else
      return (unsigned int)-2147467262;
    return v7;
  }
}
