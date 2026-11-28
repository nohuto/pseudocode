/*
 * XREFs of sub_18023E460 @ 0x18023E460
 * Callers:
 *     <none>
 * Callees:
 *     sub_18023B8CC @ 0x18023B8CC (sub_18023B8CC.c)
 */

__int64 __fastcall sub_18023E460(__int64 a1, char a2)
{
  sub_18023B8CC((__int64 *)(a1 + 16));
  *(_DWORD *)(a1 + 12) = -1073741823;
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
