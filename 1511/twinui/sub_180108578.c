/*
 * XREFs of sub_180108578 @ 0x180108578
 * Callers:
 *     sub_18010373C @ 0x18010373C (sub_18010373C.c)
 *     sub_180108490 @ 0x180108490 (sub_180108490.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180108578(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  BOOL v3; // eax
  _DWORD *v4; // rcx
  _QWORD *v5; // r9
  __int64 v6; // r11
  unsigned int v7; // r8d
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx

  if ( *a2 == 1834041537 && a2[1] == 298742838 && a2[2] == -1442827136 && a2[3] == -100048896 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = sub_180095C50(a2, dword_18060B0E0);
    v7 = 0;
    if ( v3
      || sub_180095C50(v4, &stru_18060B0D0)
      || sub_180095C50(v8, dword_18060B100)
      || sub_180095C50(v9, &stru_18060B0F0)
      || sub_180095C50(v10, &dword_18060B110)
      || sub_180095C50(v11, &dword_18060B180) )
    {
      *v5 = v6;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
