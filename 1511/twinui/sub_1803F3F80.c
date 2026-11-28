/*
 * XREFs of sub_1803F3F80 @ 0x1803F3F80
 * Callers:
 *     sub_1803F5160 @ 0x1803F5160 (sub_1803F5160.c)
 *     sub_1803F51D0 @ 0x1803F51D0 (sub_1803F51D0.c)
 *     sub_1803F5950 @ 0x1803F5950 (sub_1803F5950.c)
 * Callees:
 *     sub_180006B9C @ 0x180006B9C (sub_180006B9C.c)
 */

_QWORD *__fastcall sub_1803F3F80(__int64 a1, _QWORD *a2)
{
  *a2 = *(_QWORD *)(a1 + 8);
  sub_180006B9C(a2);
  return a2;
}
