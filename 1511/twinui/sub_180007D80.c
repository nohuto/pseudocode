/*
 * XREFs of sub_180007D80 @ 0x180007D80
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 *     sub_180125B00 @ 0x180125B00 (sub_180125B00.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180007D80(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 40);
  sub_180007414(a2);
  return a2;
}
