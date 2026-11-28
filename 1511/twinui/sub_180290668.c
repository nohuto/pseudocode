/*
 * XREFs of sub_180290668 @ 0x180290668
 * Callers:
 *     sub_180290698 @ 0x180290698 (sub_180290698.c)
 *     sub_1802906A4 @ 0x1802906A4 (sub_1802906A4.c)
 *     sub_180290A10 @ 0x180290A10 (sub_180290A10.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180290668(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 16));
}
