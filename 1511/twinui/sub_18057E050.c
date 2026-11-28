/*
 * XREFs of sub_18057E050 @ 0x18057E050
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802D5CA4 @ 0x1802D5CA4 (sub_1802D5CA4.c)
 */

_QWORD *__fastcall sub_18057E050(_QWORD *a1, char a2)
{
  *a1 = off_1806A0798;
  sub_1802D5CA4(a1[3]);
  *a1 = off_18061E888;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
