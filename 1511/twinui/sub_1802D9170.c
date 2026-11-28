/*
 * XREFs of sub_1802D9170 @ 0x1802D9170
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1802D9170(_DWORD *a1, char a2)
{
  a1[27] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
