/*
 * XREFs of sub_18042FA64 @ 0x18042FA64
 * Callers:
 *     sub_180430430 @ 0x180430430 (sub_180430430.c)
 *     sub_1804304F0 @ 0x1804304F0 (sub_1804304F0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_UNKNOWN **__fastcall sub_18042FA64(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[16];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B6934(a1);
}
