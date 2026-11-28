/*
 * XREFs of sub_1801DE620 @ 0x1801DE620
 * Callers:
 *     sub_1803EEBB0 @ 0x1803EEBB0 (sub_1803EEBB0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801DE620(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 32));
}
