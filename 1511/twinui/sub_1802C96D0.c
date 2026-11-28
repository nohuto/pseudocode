/*
 * XREFs of sub_1802C96D0 @ 0x1802C96D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1802C96D0(_DWORD *a1, char a2)
{
  a1[7] = -1073741823;
  *(_QWORD *)a1 = off_18061D508;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
