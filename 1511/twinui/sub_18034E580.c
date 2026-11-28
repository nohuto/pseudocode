/*
 * XREFs of sub_18034E580 @ 0x18034E580
 * Callers:
 *     <none>
 * Callees:
 *     sub_18034E448 @ 0x18034E448 (sub_18034E448.c)
 */

_QWORD *__fastcall sub_18034E580(_QWORD *a1, char a2)
{
  sub_18034E448(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
