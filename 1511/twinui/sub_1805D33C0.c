/*
 * XREFs of sub_1805D33C0 @ 0x1805D33C0
 * Callers:
 *     sub_180171B90 @ 0x180171B90 (sub_180171B90.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1801178B4 @ 0x1801178B4 (sub_1801178B4.c)
 *     sub_18012CC14 @ 0x18012CC14 (sub_18012CC14.c)
 *     sub_1801DE600 @ 0x1801DE600 (sub_1801DE600.c)
 */

__int64 *__fastcall sub_1805D33C0(__int64 *a1, char a2)
{
  sub_180008184(a1 + 7);
  sub_18012CC14(a1 + 6);
  sub_1801DE600((__int64)(a1 + 2));
  sub_1801178B4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
