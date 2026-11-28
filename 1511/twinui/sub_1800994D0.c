/*
 * XREFs of sub_1800994D0 @ 0x1800994D0
 * Callers:
 *     sub_180096CC0 @ 0x180096CC0 (sub_180096CC0.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1800994D0(__int64 a1, _DWORD *a2, _QWORD *a3)
{
  _DWORD *v4; // rcx
  _QWORD *v5; // r8
  __int64 v6; // r10
  _DWORD *v7; // rcx
  _DWORD *v8; // rcx
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx

  if ( *a2 == 1920966295 && a2[1] == 1232828142 && a2[2] == 934691497 && a2[3] == 1548232723 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( sub_180095C50(a2, &dword_18060B150)
         || sub_180095C50(v4, &xmmword_18060B170)
         || sub_180095C50(v7, dword_180600B78)
         || sub_180095C50(v8, &dword_18060B160)
         || sub_180095C50(v9, &dword_1805EED60)
         || sub_180095C50(v10, &dword_1805F6828) )
  {
    *v5 = v6;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
