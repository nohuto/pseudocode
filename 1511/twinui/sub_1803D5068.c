/*
 * XREFs of sub_1803D5068 @ 0x1803D5068
 * Callers:
 *     sub_1803D92A0 @ 0x1803D92A0 (sub_1803D92A0.c)
 * Callees:
 *     sub_1803D4A10 @ 0x1803D4A10 (sub_1803D4A10.c)
 */

_QWORD *__fastcall sub_1803D5068(_QWORD *a1, _QWORD *a2)
{
  *a1 = off_180681D98;
  sub_1803D4A10(a1 + 1, a2);
  return a1;
}
