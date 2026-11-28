/*
 * XREFs of sub_1805CE3A0 @ 0x1805CE3A0
 * Callers:
 *     sub_1805CE4B0 @ 0x1805CE4B0 (sub_1805CE4B0.c)
 * Callees:
 *     sub_1805CE678 @ 0x1805CE678 (sub_1805CE678.c)
 */

_QWORD *__fastcall sub_1805CE3A0(_QWORD *a1, char a2)
{
  *a1 = off_18061EEE0;
  sub_1805CE678();
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
