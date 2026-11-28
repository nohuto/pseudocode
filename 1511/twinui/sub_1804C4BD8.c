/*
 * XREFs of sub_1804C4BD8 @ 0x1804C4BD8
 * Callers:
 *     sub_1804C5B10 @ 0x1804C5B10 (sub_1804C5B10.c)
 *     sub_1804C8280 @ 0x1804C8280 (sub_1804C8280.c)
 * Callees:
 *     sub_180095C50 @ 0x180095C50 (sub_180095C50.c)
 */

__int64 __fastcall sub_1804C4BD8(__int64 a1, _DWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  _DWORD *v4; // r10

  if ( !sub_180095C50(a2, dword_1806C7A80) )
    return sub_180096AA0(v3 + 8, v4, v2);
  *v2 = v3;
  return 0LL;
}
