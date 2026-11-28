/*
 * XREFs of sub_180020D10 @ 0x180020D10
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020D9C @ 0x180020D9C (sub_180020D9C.c)
 */

_DWORD *__fastcall sub_180020D10(_DWORD *a1, char a2)
{
  sub_180020D9C(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
