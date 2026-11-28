/*
 * XREFs of sub_18012C1A0 @ 0x18012C1A0
 * Callers:
 *     sub_180045A38 @ 0x180045A38 (sub_180045A38.c)
 *     sub_1800ABDC8 @ 0x1800ABDC8 (sub_1800ABDC8.c)
 *     sub_1801E23DC @ 0x1801E23DC (sub_1801E23DC.c)
 *     sub_1801E2450 @ 0x1801E2450 (sub_1801E2450.c)
 *     sub_1802A49D0 @ 0x1802A49D0 (sub_1802A49D0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_18012C1A0(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 40) == 3 )
    return MulDiv(8, *(_DWORD *)(a1 + 56), 96);
  else
    return 0;
}
