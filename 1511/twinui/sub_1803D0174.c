/*
 * XREFs of sub_1803D0174 @ 0x1803D0174
 * Callers:
 *     sub_1803D0098 @ 0x1803D0098 (sub_1803D0098.c)
 *     sub_1803D0400 @ 0x1803D0400 (sub_1803D0400.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1803D0174(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1803D0070(a1);
}
