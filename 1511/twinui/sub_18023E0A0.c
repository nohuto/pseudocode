/*
 * XREFs of sub_18023E0A0 @ 0x18023E0A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B554 @ 0x18023B554 (sub_18023B554.c)
 */

__int64 __fastcall sub_18023E0A0(__int64 a1, char a2)
{
  sub_18023B554((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
