/*
 * XREFs of sub_1802749A0 @ 0x1802749A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DDFBC @ 0x1801DDFBC (sub_1801DDFBC.c)
 */

_QWORD *__fastcall sub_1802749A0(_QWORD *a1, char a2)
{
  sub_1801DDFBC(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
