/*
 * XREFs of sub_1804237F0 @ 0x1804237F0
 * Callers:
 *     sub_180423940 @ 0x180423940 (sub_180423940.c)
 *     sub_1804239C0 @ 0x1804239C0 (sub_1804239C0.c)
 *     sub_180423A30 @ 0x180423A30 (sub_180423A30.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180423860 @ 0x180423860 (sub_180423860.c)
 */

__int64 __fastcall sub_1804237F0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 88);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_180423860(a1 + 40);
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
