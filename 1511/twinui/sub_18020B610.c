/*
 * XREFs of sub_18020B610 @ 0x18020B610
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1802BECE0 @ 0x1802BECE0 (sub_1802BECE0.c)
 */

__int64 *__fastcall sub_18020B610(__int64 *a1, char a2)
{
  sub_180008184(a1 + 9);
  sub_180008184(a1 + 8);
  sub_1802BECE0(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
