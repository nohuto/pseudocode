/*
 * XREFs of sub_18020A500 @ 0x18020A500
 * Callers:
 *     sub_18020A664 @ 0x18020A664 (sub_18020A664.c)
 *     sub_18020B290 @ 0x18020B290 (sub_18020B290.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18020A500(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 104);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800CA7D0((__int64 *)(a1 + 88));
  return sub_1801E80B8(a1 + 32);
}
