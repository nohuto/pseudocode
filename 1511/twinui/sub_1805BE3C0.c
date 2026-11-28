/*
 * XREFs of sub_1805BE3C0 @ 0x1805BE3C0
 * Callers:
 *     sub_1805BE3F0 @ 0x1805BE3F0 (sub_1805BE3F0.c)
 *     sub_1805C1AE0 @ 0x1805C1AE0 (sub_1805C1AE0.c)
 *     sub_1805C1C90 @ 0x1805C1C90 (sub_1805C1C90.c)
 *     sub_1805C1D40 @ 0x1805C1D40 (sub_1805C1D40.c)
 * Callees:
 *     sub_1805BDEB0 @ 0x1805BDEB0 (sub_1805BDEB0.c)
 */

_QWORD *__fastcall sub_1805BE3C0(_QWORD *a1)
{
  sub_1805BDEB0(a1);
  operator delete(a1);
  return a1;
}
