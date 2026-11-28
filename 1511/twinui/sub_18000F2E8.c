/*
 * XREFs of sub_18000F2E8 @ 0x18000F2E8
 * Callers:
 *     sub_18000C340 @ 0x18000C340 (sub_18000C340.c)
 *     sub_18000CFD0 @ 0x18000CFD0 (sub_18000CFD0.c)
 *     sub_18000E150 @ 0x18000E150 (sub_18000E150.c)
 *     sub_18000EA60 @ 0x18000EA60 (sub_18000EA60.c)
 *     sub_1800A76B0 @ 0x1800A76B0 (sub_1800A76B0.c)
 *     sub_18028DEA0 @ 0x18028DEA0 (sub_18028DEA0.c)
 *     sub_180290D00 @ 0x180290D00 (sub_180290D00.c)
 *     sub_180296948 @ 0x180296948 (sub_180296948.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1802A1DB0 @ 0x1802A1DB0 (sub_1802A1DB0.c)
 * Callees:
 *     sub_1800A4130 @ 0x1800A4130 (sub_1800A4130.c)
 */

__int64 __fastcall sub_18000F2E8(__int64 a1, __int64 a2, __int64 a3)
{
  return sub_1800A4130(
           *(_QWORD *)(a1 + 32),
           *(unsigned int *)(a1 + 152),
           *(_QWORD *)(a1 + 8),
           *(_QWORD *)(a1 + 16),
           a2,
           a3);
}
