/*
 * XREFs of sub_1804AD360 @ 0x1804AD360
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AD1C4 @ 0x1804AD1C4 (sub_1804AD1C4.c)
 */

_QWORD *__fastcall sub_1804AD360(_QWORD *a1, char a2)
{
  sub_1804AD1C4(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
