/*
 * XREFs of sub_180006B6C @ 0x180006B6C
 * Callers:
 *     sub_1800054FC @ 0x1800054FC (sub_1800054FC.c)
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180006B6C(_QWORD *a1, __int64 a2)
{
  *a1 = a2;
  sub_180007414(a1);
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  return a1;
}
