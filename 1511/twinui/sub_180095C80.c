/*
 * XREFs of sub_180095C80 @ 0x180095C80
 * Callers:
 *     sub_18006AA40 @ 0x18006AA40 (sub_18006AA40.c)
 *     sub_18006B590 @ 0x18006B590 (sub_18006B590.c)
 *     sub_180091180 @ 0x180091180 (sub_180091180.c)
 *     sub_180092C20 @ 0x180092C20 (sub_180092C20.c)
 *     sub_180095930 @ 0x180095930 (sub_180095930.c)
 *     sub_1800FDDAC @ 0x1800FDDAC (sub_1800FDDAC.c)
 *     sub_1801232D8 @ 0x1801232D8 (sub_1801232D8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180095C80(__int64 a1, int *a2, _QWORD *a3)
{
  int v4; // edx
  _DWORD *v6; // rcx
  _QWORD *v7; // r8
  __int64 v8; // r10
  _DWORD *v9; // rcx
  _DWORD *v10; // rcx
  _DWORD *v11; // rcx
  _QWORD *v12; // r8
  __int64 v13; // r10

  v4 = *a2;
  if ( v4 == -150585944 && a2[1] == 1134330713 && a2[2] == -977561710 && a2[3] == -2021811671
    || (a1 += 8LL, v4 == 1645011621) && a2[1] == 1084861327 && a2[2] == 1021234054 && a2[3] == 1486575989 )
  {
    *a3 = a1;
    return 0LL;
  }
  else if ( sub_180095C50(a2, dword_1805EED10)
         || sub_180095C50(v6, dword_1805EED00)
         || sub_180095C50(v9, dword_1805EECF0)
         || sub_180095C50(v10, dword_1805EECE0) )
  {
    *v7 = v8;
    return 0LL;
  }
  else if ( sub_180095C50(v11, dword_1805EECD0) )
  {
    *v12 = v13 + 8;
    return 0LL;
  }
  else
  {
    return 2147500034LL;
  }
}
