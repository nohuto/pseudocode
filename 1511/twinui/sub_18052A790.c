/*
 * XREFs of sub_18052A790 @ 0x18052A790
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 */

__int64 __fastcall sub_18052A790(__int64 a1, char a2)
{
  sub_1800CE624((__int64 *)(a1 + 72));
  sub_1800CE624((__int64 *)(a1 + 64));
  sub_1800CE624((__int64 *)(a1 + 56));
  sub_1800CE624((__int64 *)(a1 + 48));
  sub_1800CE624((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
