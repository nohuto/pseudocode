/*
 * XREFs of sub_1802CCC20 @ 0x1802CCC20
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801DF014 @ 0x1801DF014 (sub_1801DF014.c)
 */

_QWORD *__fastcall sub_1802CCC20(_QWORD *a1, char a2)
{
  sub_1801DF014(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
