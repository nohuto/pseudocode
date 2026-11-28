/*
 * XREFs of sub_18040FD30 @ 0x18040FD30
 * Callers:
 *     sub_18040F548 @ 0x18040F548 (sub_18040F548.c)
 *     sub_18040FDC0 @ 0x18040FDC0 (sub_18040FDC0.c)
 *     sub_1804119A0 @ 0x1804119A0 (sub_1804119A0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FD30(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18040F0E8(a1);
}
