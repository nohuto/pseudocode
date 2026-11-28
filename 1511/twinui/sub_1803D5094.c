/*
 * XREFs of sub_1803D5094 @ 0x1803D5094
 * Callers:
 *     sub_1803D9CB0 @ 0x1803D9CB0 (sub_1803D9CB0.c)
 * Callees:
 *     sub_1803D4B18 @ 0x1803D4B18 (sub_1803D4B18.c)
 */

_QWORD *__fastcall sub_1803D5094(_QWORD *a1, _QWORD *a2)
{
  *a1 = off_180681D60;
  sub_1803D4B18(a1 + 1, a2);
  return a1;
}
