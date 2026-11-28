/*
 * XREFs of sub_18042FAC4 @ 0x18042FAC4
 * Callers:
 *     sub_180430470 @ 0x180430470 (sub_180430470.c)
 *     sub_1804306B0 @ 0x1804306B0 (sub_1804306B0.c)
 *     sub_1804308B0 @ 0x1804308B0 (sub_1804308B0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

_UNKNOWN **__fastcall sub_18042FAC4(_QWORD *a1)
{
  __int64 v2; // rcx

  v2 = a1[17];
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B6934(a1);
}
