/*
 * XREFs of sub_180392A00 @ 0x180392A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_180392A00(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_18061E1D8;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
