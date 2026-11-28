/*
 * XREFs of sub_1800D1910 @ 0x1800D1910
 * Callers:
 *     sub_1800D1940 @ 0x1800D1940 (sub_1800D1940.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_1800D1910(_QWORD *a1, char a2)
{
  *a1 = &off_1805F4430;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
