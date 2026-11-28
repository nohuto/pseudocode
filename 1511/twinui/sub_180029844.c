/*
 * XREFs of sub_180029844 @ 0x180029844
 * Callers:
 *     sub_180029774 @ 0x180029774 (sub_180029774.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_180029844(_QWORD *a1, _QWORD *a2)
{
  sub_1800E9440(a1);
  *a1 = off_1805F7DD0;
  a1[2] = *a2;
  sub_180007414(a1 + 2);
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  a1[4] = a2[2];
  return a1;
}
