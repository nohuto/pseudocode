/*
 * XREFs of sub_1804404B0 @ 0x1804404B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180445B00 @ 0x180445B00 (sub_180445B00.c)
 */

_DWORD *__fastcall sub_1804404B0(_DWORD *a1, char a2)
{
  sub_180445B00(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
