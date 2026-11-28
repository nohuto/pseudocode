/*
 * XREFs of sub_1805A6670 @ 0x1805A6670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1805A6670(_DWORD *a1, char a2)
{
  a1[9] = -1073741823;
  *(_QWORD *)a1 = off_18061D508;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
