/*
 * XREFs of sub_1800971A0 @ 0x1800971A0
 * Callers:
 *     sub_18009C250 @ 0x18009C250 (sub_18009C250.c)
 *     sub_1800A95F0 @ 0x1800A95F0 (sub_1800A95F0.c)
 *     sub_1801420A0 @ 0x1801420A0 (sub_1801420A0.c)
 *     sub_1801DDA40 @ 0x1801DDA40 (sub_1801DDA40.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800971A0(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  _DWORD *v3; // r9
  __int64 v4; // r10
  _DWORD *v5; // rcx
  __int64 v6; // r8
  _QWORD *v7; // r11
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  __int64 v11; // r8
  _QWORD *v12; // r11

  if ( sub_180095C50(a2, &xmmword_18060B120) )
  {
    *v2 = v4;
    return 0LL;
  }
  else if ( *v3 == -189734543 && v3[1] == 1094453417 && v3[2] == -680429135 && v3[3] == -259117728 )
  {
    *v2 = v4 + 8;
    return 0LL;
  }
  else if ( sub_180095C50(v3, &xmmword_1805F6F08)
         || sub_180095C50(v5, &stru_1805F6E08)
         || sub_180095C50(v8, &dword_18060B130)
         || sub_180095C50(v9, &dword_1805F5258) )
  {
    *v7 = v6;
    return 0LL;
  }
  else if ( sub_180095C50(v10, &xmmword_18060B1D8) )
  {
    *v12 = v11 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
