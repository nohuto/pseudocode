/*
 * XREFs of sub_1802749E0 @ 0x1802749E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B6694 @ 0x1800B6694 (sub_1800B6694.c)
 */

_QWORD *__fastcall sub_1802749E0(_QWORD *a1, char a2)
{
  sub_1800B6694(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
