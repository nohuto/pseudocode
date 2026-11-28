/*
 * XREFs of sub_1803D4C20 @ 0x1803D4C20
 * Callers:
 *     sub_1803D33F0 @ 0x1803D33F0 (sub_1803D33F0.c)
 *     sub_1803DB560 @ 0x1803DB560 (sub_1803DB560.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1803D4C20(_QWORD *a1, _QWORD *a2)
{
  *a1 = *a2;
  sub_180007414(a1);
  a1[1] = a2[1];
  sub_180007414(a1 + 1);
  return a1;
}
