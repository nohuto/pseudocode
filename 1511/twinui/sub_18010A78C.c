/*
 * XREFs of sub_18010A78C @ 0x18010A78C
 * Callers:
 *     sub_18010A690 @ 0x18010A690 (sub_18010A690.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_18010A78C(__int64 a1, _DWORD *a2, _QWORD *a3)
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
  _DWORD *v12; // rcx

  if ( *a2 == 1339717642 && a2[1] == 1106750674 && a2[2] == -420744524 && a2[3] == 717212020 )
  {
    *a3 = a1;
    return 0LL;
  }
  else
  {
    v3 = sub_180095C50(a2, &stru_18060B140);
    v7 = 0;
    if ( v3
      || sub_180095C50(v4, &dword_18060B150)
      || sub_180095C50(v8, &dword_18060B160)
      || sub_180095C50(v9, &dword_18060B180)
      || sub_180095C50(v10, &xmmword_18060B170)
      || sub_180095C50(v11, &dword_1805EED60)
      || sub_180095C50(v12, &dword_1805F6828) )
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
