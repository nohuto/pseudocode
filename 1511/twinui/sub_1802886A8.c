/*
 * XREFs of sub_1802886A8 @ 0x1802886A8
 * Callers:
 *     sub_180287500 @ 0x180287500 (sub_180287500.c)
 *     sub_1802886C8 @ 0x1802886C8 (sub_1802886C8.c)
 *     sub_180288780 @ 0x180288780 (sub_180288780.c)
 *     sub_1802892B0 @ 0x1802892B0 (sub_1802892B0.c)
 *     sub_180289C00 @ 0x180289C00 (sub_180289C00.c)
 *     sub_180289D50 @ 0x180289D50 (sub_180289D50.c)
 *     sub_180289DA0 @ 0x180289DA0 (sub_180289DA0.c)
 * Callees:
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 */

bool __fastcall sub_1802886A8(__int64 a1, volatile signed __int32 *a2)
{
  return (unsigned int)sub_1800C113C(*(volatile signed __int32 **)(a1 + 32), a2) != 0;
}
