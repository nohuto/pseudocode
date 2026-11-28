/*
 * XREFs of sub_180423E3C @ 0x180423E3C
 * Callers:
 *     sub_180422C80 @ 0x180422C80 (sub_180422C80.c)
 *     sub_180422F64 @ 0x180422F64 (sub_180422F64.c)
 *     sub_180424830 @ 0x180424830 (sub_180424830.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_180423E3C(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &xmmword_18061D4D0) )
    return sub_180423DC0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
