/*
 * XREFs of sub_18023E3C0 @ 0x18023E3C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B800 @ 0x18023B800 (sub_18023B800.c)
 */

__int64 __fastcall sub_18023E3C0(__int64 a1, char a2)
{
  sub_18023B800((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
