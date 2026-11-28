/*
 * XREFs of sub_180007D20 @ 0x180007D20
 * Callers:
 *     sub_180005ED0 @ 0x180005ED0 (sub_180005ED0.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180007D20(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 64);
  sub_180007414(a2);
  return a2;
}
