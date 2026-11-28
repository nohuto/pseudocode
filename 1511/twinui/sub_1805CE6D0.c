/*
 * XREFs of sub_1805CE6D0 @ 0x1805CE6D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805CE678 @ 0x1805CE678 (sub_1805CE678.c)
 */

_QWORD *__fastcall sub_1805CE6D0(_QWORD *a1, char a2)
{
  sub_1805CE678(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
