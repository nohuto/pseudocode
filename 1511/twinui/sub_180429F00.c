/*
 * XREFs of sub_180429F00 @ 0x180429F00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180429F00(_QWORD *a1, char a2)
{
  *a1 = off_18061E5C0;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
