/*
 * XREFs of sub_180440460 @ 0x180440460
 * Callers:
 *     <none>
 * Callees:
 *     sub_180440018 @ 0x180440018 (sub_180440018.c)
 */

_DWORD *__fastcall sub_180440460(_DWORD *a1, char a2)
{
  sub_180440018((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
