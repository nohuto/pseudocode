/*
 * XREFs of sub_180524C90 @ 0x180524C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D258 @ 0x18001D258 (sub_18001D258.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_180524C90(__int64 a1, char a2)
{
  *(_DWORD *)(a1 + 108) = -1073741823;
  sub_18001D258((__int64 *)(a1 + 48));
  sub_1800CE624((__int64 *)(a1 + 40));
  sub_1800CA7D0((__int64 *)(a1 + 32));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
