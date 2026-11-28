/*
 * XREFs of sub_18052F4C0 @ 0x18052F4C0
 * Callers:
 *     sub_1805303C0 @ 0x1805303C0 (sub_1805303C0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_18052F4C0(_QWORD *a1, _QWORD *a2, _QWORD *a3)
{
  *a1 = *a2;
  sub_180007414(a1);
  a1[1] = *a3;
  return a1;
}
