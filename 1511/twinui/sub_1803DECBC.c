/*
 * XREFs of sub_1803DECBC @ 0x1803DECBC
 * Callers:
 *     sub_1803DECF0 @ 0x1803DECF0 (sub_1803DECF0.c)
 *     sub_1803DED30 @ 0x1803DED30 (sub_1803DED30.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1803DECBC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 80);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 64));
}
