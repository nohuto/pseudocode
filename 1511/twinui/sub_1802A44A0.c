/*
 * XREFs of sub_1802A44A0 @ 0x1802A44A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1802A3F60 @ 0x1802A3F60 (sub_1802A3F60.c)
 */

_DWORD *__fastcall sub_1802A44A0(_DWORD *a1, char a2)
{
  sub_1802A3F60((__int64)(a1 + 4));
  a1[3] = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
