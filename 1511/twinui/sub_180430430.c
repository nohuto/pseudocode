/*
 * XREFs of sub_180430430 @ 0x180430430
 * Callers:
 *     <none>
 * Callees:
 *     sub_18042FA64 @ 0x18042FA64 (sub_18042FA64.c)
 */

_QWORD *__fastcall sub_180430430(_QWORD *a1, char a2)
{
  sub_18042FA64(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
