/*
 * XREFs of sub_180205C30 @ 0x180205C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801E80B8 @ 0x1801E80B8 (sub_1801E80B8.c)
 */

_DWORD *__fastcall sub_180205C30(_DWORD *a1, char a2)
{
  a1[13] = -1073741823;
  sub_1801E80B8((__int64)(a1 + 4));
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
