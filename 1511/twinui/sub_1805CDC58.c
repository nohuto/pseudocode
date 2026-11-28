/*
 * XREFs of sub_1805CDC58 @ 0x1805CDC58
 * Callers:
 *     sub_1805CDC98 @ 0x1805CDC98 (sub_1805CDC98.c)
 *     sub_1805CE1D0 @ 0x1805CE1D0 (sub_1805CE1D0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1805CDC58(__int64 *a1)
{
  *a1 = (__int64)off_1806A5590;
  sub_180008184(a1 + 2);
  sub_180008184(a1 + 1);
  operator delete(a1);
  return a1;
}
