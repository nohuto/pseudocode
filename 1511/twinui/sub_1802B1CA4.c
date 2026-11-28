/*
 * XREFs of sub_1802B1CA4 @ 0x1802B1CA4
 * Callers:
 *     sub_1802B1560 @ 0x1802B1560 (sub_1802B1560.c)
 *     sub_1802B6094 @ 0x1802B6094 (sub_1802B6094.c)
 *     sub_1802B6588 @ 0x1802B6588 (sub_1802B6588.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 */

__int64 *__fastcall sub_1802B1CA4(__int64 *a1)
{
  sub_180008184(a1 + 1);
  sub_180008184(a1);
  operator delete(a1);
  return a1;
}
