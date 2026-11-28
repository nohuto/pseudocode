/*
 * XREFs of sub_1800FBAB0 @ 0x1800FBAB0
 * Callers:
 *     sub_180114ED0 @ 0x180114ED0 (sub_180114ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_1800FBAB0(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 56);
  sub_180007414(a2);
  return a2;
}
