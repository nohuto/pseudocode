/*
 * XREFs of sub_180374890 @ 0x180374890
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_QWORD *__fastcall sub_180374890(_QWORD *a1, char a2)
{
  *a1 = off_18061E020;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
