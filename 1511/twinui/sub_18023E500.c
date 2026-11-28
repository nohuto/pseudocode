/*
 * XREFs of sub_18023E500 @ 0x18023E500
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B948 @ 0x18023B948 (sub_18023B948.c)
 */

__int64 __fastcall sub_18023E500(__int64 a1, char a2)
{
  sub_18023B948((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
