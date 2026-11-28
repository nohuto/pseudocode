/*
 * XREFs of sub_180053BB0 @ 0x180053BB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 */

_DWORD *__fastcall sub_180053BB0(_DWORD *a1, char a2)
{
  sub_1800D9E60(a1 + 4);
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
