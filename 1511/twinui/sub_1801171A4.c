/*
 * XREFs of sub_1801171A4 @ 0x1801171A4
 * Callers:
 *     sub_180101AE0 @ 0x180101AE0 (sub_180101AE0.c)
 *     sub_180117070 @ 0x180117070 (sub_180117070.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1801171A4(__int64 a1, _DWORD *a2)
{
  _DWORD *v2; // rcx
  _QWORD *v3; // r8
  __int64 v4; // r11
  _DWORD *v5; // rcx
  _QWORD *v6; // r8
  unsigned int v7; // r9d
  _DWORD *v8; // r10
  __int64 v9; // r11
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _DWORD *v12; // rcx

  if ( sub_180095C50(a2, &dword_1805EF1E0) )
  {
    *v3 = v4;
    return 0LL;
  }
  else
  {
    if ( sub_180095C50(v2, &xmmword_18060C6F8)
      || (v9 += 8LL, *v8 == -1211751484) && v8[1] == 1279170331 && v8[2] == -561381738 && v8[3] == -606645914
      || sub_180095C50(v5, &xmmword_18060C708)
      || sub_180095C50(v10, &xmmword_1805EEC70)
      || sub_180095C50(v11, &dword_1805EED60)
      || sub_180095C50(v12, &dword_1805F6828) )
    {
      *v6 = v9;
    }
    else
    {
      return (unsigned int)-2147467262;
    }
    return v7;
  }
}
