/*
 * XREFs of sub_18048D370 @ 0x18048D370
 * Callers:
 *     <none>
 * Callees:
 *     sub_18048D0D0 @ 0x18048D0D0 (sub_18048D0D0.c)
 */

__int64 __fastcall sub_18048D370(__int64 a1, char a2)
{
  sub_18048D0D0((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
