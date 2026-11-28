/*
 * XREFs of sub_1800200E0 @ 0x1800200E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020170 @ 0x180020170 (sub_180020170.c)
 */

_DWORD *__fastcall sub_1800200E0(_DWORD *a1, char a2)
{
  sub_180020170(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
