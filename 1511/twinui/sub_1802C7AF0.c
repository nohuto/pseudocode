/*
 * XREFs of sub_1802C7AF0 @ 0x1802C7AF0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1802C7AF0(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_18061DAE0;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
