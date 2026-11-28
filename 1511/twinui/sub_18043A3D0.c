/*
 * XREFs of sub_18043A3D0 @ 0x18043A3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_18043A3D0(_QWORD *a1, char a2)
{
  *a1 = off_18061E508;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
