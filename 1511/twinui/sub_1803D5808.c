/*
 * XREFs of sub_1803D5808 @ 0x1803D5808
 * Callers:
 *     sub_1803D65B0 @ 0x1803D65B0 (sub_1803D65B0.c)
 *     sub_1803D67B0 @ 0x1803D67B0 (sub_1803D67B0.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1803D5808(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = a1[12];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800CA7D0(a1 + 10);
  return sub_1803D5764(a1);
}
