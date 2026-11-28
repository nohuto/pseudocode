/*
 * XREFs of sub_18023E230 @ 0x18023E230
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B670 @ 0x18023B670 (sub_18023B670.c)
 */

__int64 __fastcall sub_18023E230(__int64 a1, char a2)
{
  sub_18023B670((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
