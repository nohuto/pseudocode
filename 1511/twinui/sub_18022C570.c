/*
 * XREFs of sub_18022C570 @ 0x18022C570
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18022C570(_QWORD *a1, char a2)
{
  *a1 = off_180613048;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
