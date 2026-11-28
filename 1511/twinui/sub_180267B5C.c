/*
 * XREFs of sub_180267B5C @ 0x180267B5C
 * Callers:
 *     sub_1801FB1A0 @ 0x1801FB1A0 (sub_1801FB1A0.c)
 *     sub_1801FB1F0 @ 0x1801FB1F0 (sub_1801FB1F0.c)
 *     sub_180267F00 @ 0x180267F00 (sub_180267F00.c)
 *     sub_180267F80 @ 0x180267F80 (sub_180267F80.c)
 *     sub_180268000 @ 0x180268000 (sub_180268000.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_UNKNOWN **__fastcall sub_180267B5C(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[15];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B6934(a1);
}
