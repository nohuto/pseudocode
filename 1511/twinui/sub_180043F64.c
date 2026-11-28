/*
 * XREFs of sub_180043F64 @ 0x180043F64
 * Callers:
 *     sub_180043E04 @ 0x180043E04 (sub_180043E04.c)
 *     sub_18048C8C8 @ 0x18048C8C8 (sub_18048C8C8.c)
 * Callees:
 *     sub_1800440F0 @ 0x1800440F0 (sub_1800440F0.c)
 */

_QWORD *__fastcall sub_180043F64(_QWORD *a1)
{
  sub_1800440F0();
  *a1 = off_1805F5CE0;
  a1[5] = off_1805F5C58;
  return a1;
}
