/*
 * XREFs of sub_1804545F0 @ 0x1804545F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1804545F0(_DWORD *a1, char a2)
{
  *(_QWORD *)a1 = off_18061D508;
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
