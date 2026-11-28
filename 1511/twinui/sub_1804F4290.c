/*
 * XREFs of sub_1804F4290 @ 0x1804F4290
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1804F4290(_DWORD *a1, char a2)
{
  a1[11] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
