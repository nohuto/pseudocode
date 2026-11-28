/*
 * XREFs of sub_1804129E4 @ 0x1804129E4
 * Callers:
 *     sub_180404CDC @ 0x180404CDC (sub_180404CDC.c)
 *     sub_18040527C @ 0x18040527C (sub_18040527C.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1804129E4(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, &dword_1805EF1E0) )
    return sub_1804128C4(v3 + 8, v4);
  *v2 = v3;
  return 0LL;
}
