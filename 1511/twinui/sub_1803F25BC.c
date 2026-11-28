/*
 * XREFs of sub_1803F25BC @ 0x1803F25BC
 * Callers:
 *     sub_1803F2450 @ 0x1803F2450 (sub_1803F2450.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800E9440 @ 0x1800E9440 (sub_1800E9440.c)
 */

_QWORD *__fastcall sub_1803F25BC(_QWORD *a1, _QWORD *a2)
{
  sub_1800E9440((__int64)a1);
  *a1 = off_180682F28;
  a1[2] = *a2;
  a1[3] = a2[1];
  sub_180007414(a1 + 3);
  a1[4] = a2[2];
  sub_180007414(a1 + 4);
  a1[5] = a2[3];
  sub_180007414(a1 + 5);
  return a1;
}
