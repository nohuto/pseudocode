/*
 * XREFs of sub_1803BB650 @ 0x1803BB650
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CBDF4 @ 0x1800CBDF4 (sub_1800CBDF4.c)
 */

__int64 *__fastcall sub_1803BB650(__int64 *a1, char a2)
{
  sub_180008184(a1 + 9);
  sub_1800CBDF4((__int64)a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
