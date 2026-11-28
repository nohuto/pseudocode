/*
 * XREFs of sub_18023E050 @ 0x18023E050
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B524 @ 0x18023B524 (sub_18023B524.c)
 */

__int64 __fastcall sub_18023E050(__int64 a1, char a2)
{
  sub_18023B524((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
