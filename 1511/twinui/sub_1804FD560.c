/*
 * XREFs of sub_1804FD560 @ 0x1804FD560
 * Callers:
 *     sub_18016B4C0 @ 0x18016B4C0 (sub_18016B4C0.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall sub_1804FD560(_DWORD *a1, char a2)
{
  a1[5] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
