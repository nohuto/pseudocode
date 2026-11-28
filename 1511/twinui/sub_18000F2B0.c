/*
 * XREFs of sub_18000F2B0 @ 0x18000F2B0
 * Callers:
 *     sub_18000F1F8 @ 0x18000F1F8 (sub_18000F1F8.c)
 *     sub_1800A17CC @ 0x1800A17CC (sub_1800A17CC.c)
 *     sub_1801E3524 @ 0x1801E3524 (sub_1801E3524.c)
 * Callees:
 *     sub_18009FEE4 @ 0x18009FEE4 (sub_18009FEE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_18000F2B0(__int64 a1)
{
  sub_18009FEE4();
  *(_DWORD *)(a1 + 80) = 0;
  *(_DWORD *)(a1 + 84) = 1;
  sub_1800CA7D0(a1 + 32);
  return sub_1800CA7D0(a1 + 24);
}
