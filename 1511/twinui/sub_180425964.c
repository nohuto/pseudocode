/*
 * XREFs of sub_180425964 @ 0x180425964
 * Callers:
 *     sub_1804259B0 @ 0x1804259B0 (sub_1804259B0.c)
 *     sub_180425A50 @ 0x180425A50 (sub_180425A50.c)
 *     sub_18042FB00 @ 0x18042FB00 (sub_18042FB00.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180425964(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 152);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 24));
}
