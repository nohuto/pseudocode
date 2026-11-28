/*
 * XREFs of sub_18030C040 @ 0x18030C040
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_18030C040(_DWORD *a1, char a2)
{
  a1[37] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
