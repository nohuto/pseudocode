/*
 * XREFs of sub_1805D3420 @ 0x1805D3420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1804DC930 @ 0x1804DC930 (sub_1804DC930.c)
 */

__int64 *__fastcall sub_1805D3420(__int64 *a1, char a2)
{
  sub_180008184(a1 + 61);
  sub_180008184(a1 + 60);
  sub_180008184(a1 + 59);
  sub_180008184(a1 + 58);
  sub_1804DC930((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
