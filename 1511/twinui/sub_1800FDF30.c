/*
 * XREFs of sub_1800FDF30 @ 0x1800FDF30
 * Callers:
 *     sub_180036A4C @ 0x180036A4C (sub_180036A4C.c)
 *     sub_18003A888 @ 0x18003A888 (sub_18003A888.c)
 *     sub_1800FDD04 @ 0x1800FDD04 (sub_1800FDD04.c)
 * Callees:
 *     sub_180076228 @ 0x180076228 (sub_180076228.c)
 */

_QWORD *__fastcall sub_1800FDF30(__int64 a1)
{
  _QWORD *v1; // rcx
  _QWORD *result; // rax

  sub_180076228(a1);
  result = v1;
  *v1 = &off_1805F9658;
  return result;
}
