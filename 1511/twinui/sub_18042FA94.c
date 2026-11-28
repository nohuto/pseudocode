/*
 * XREFs of sub_18042FA94 @ 0x18042FA94
 * Callers:
 *     sub_1804303B0 @ 0x1804303B0 (sub_1804303B0.c)
 *     sub_180430600 @ 0x180430600 (sub_180430600.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_UNKNOWN **__fastcall sub_18042FA94(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[14];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B6934(a1);
}
