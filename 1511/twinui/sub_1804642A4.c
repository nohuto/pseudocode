/*
 * XREFs of sub_1804642A4 @ 0x1804642A4
 * Callers:
 *     sub_180463F44 @ 0x180463F44 (sub_180463F44.c)
 *     sub_180464304 @ 0x180464304 (sub_180464304.c)
 *     sub_180464A20 @ 0x180464A20 (sub_180464A20.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1804642A4(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_180463EF4(a1);
}
