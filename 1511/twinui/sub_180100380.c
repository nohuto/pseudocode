/*
 * XREFs of sub_180100380 @ 0x180100380
 * Callers:
 *     sub_18009C700 @ 0x18009C700 (sub_18009C700.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18013625C @ 0x18013625C (sub_18013625C.c)
 */

__int64 __fastcall sub_180100380(__int64 a1, char a2)
{
  sub_18013625C(a1 + 48);
  sub_1800CE624((__int64 *)(a1 + 40));
  *(_DWORD *)(a1 + 36) = -1073741823;
  sub_1800CA7D0((__int64 *)(a1 + 24));
  if ( (a2 & 1) != 0 )
    operator delete((void *)a1);
  return a1;
}
