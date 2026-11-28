/*
 * XREFs of sub_180423828 @ 0x180423828
 * Callers:
 *     sub_180423980 @ 0x180423980 (sub_180423980.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 *     sub_180423860 @ 0x180423860 (sub_180423860.c)
 */

__int64 __fastcall sub_180423828(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_180423860(a1 + 40);
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
