/*
 * XREFs of sub_180007D50 @ 0x180007D50
 * Callers:
 *     sub_180005774 @ 0x180005774 (sub_180005774.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 */

_QWORD *__fastcall sub_180007D50(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 48);
  sub_180007414(a2);
  return a2;
}
