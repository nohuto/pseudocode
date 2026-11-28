/*
 * XREFs of sub_1804128C4 @ 0x1804128C4
 * Callers:
 *     sub_1804129E4 @ 0x1804129E4 (sub_1804129E4.c)
 *     sub_1804FDBD8 @ 0x1804FDBD8 (sub_1804FDBD8.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1804128C4(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &xmmword_1806C9340) )
    return sub_180096AA0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
