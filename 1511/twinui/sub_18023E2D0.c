/*
 * XREFs of sub_18023E2D0 @ 0x18023E2D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B6E4 @ 0x18023B6E4 (sub_18023B6E4.c)
 */

__int64 __fastcall sub_18023E2D0(__int64 a1, char a2)
{
  sub_18023B6E4((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
