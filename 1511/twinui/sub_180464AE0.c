/*
 * XREFs of sub_180464AE0 @ 0x180464AE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18040FE34 @ 0x18040FE34 (sub_18040FE34.c)
 */

_QWORD *__fastcall sub_180464AE0(_QWORD *a1, char a2)
{
  sub_18040FE34(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
