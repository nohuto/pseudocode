/*
 * XREFs of sub_1800CD758 @ 0x1800CD758
 * Callers:
 *     sub_1800CD6A0 @ 0x1800CD6A0 (sub_1800CD6A0.c)
 *     sub_1800CD7D8 @ 0x1800CD7D8 (sub_1800CD7D8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800CD758(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v3; // eax
  _DWORD *v4; // rcx
  _QWORD *v5; // r10
  __int64 v6; // r11
  unsigned int v7; // r8d

  if ( *a2 == 1231565441 && a2[1] == 1315046798 && a2[2] == -1014341988 && a2[3] == 497095803 )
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
