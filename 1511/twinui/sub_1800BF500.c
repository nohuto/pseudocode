/*
 * XREFs of sub_1800BF500 @ 0x1800BF500
 * Callers:
 *     sub_18003EB60 @ 0x18003EB60 (sub_18003EB60.c)
 *     sub_18009D210 @ 0x18009D210 (sub_18009D210.c)
 *     sub_18009D900 @ 0x18009D900 (sub_18009D900.c)
 *     sub_1800BE540 @ 0x1800BE540 (sub_1800BE540.c)
 *     sub_1800BE650 @ 0x1800BE650 (sub_1800BE650.c)
 *     sub_1800C02B0 @ 0x1800C02B0 (sub_1800C02B0.c)
 * Callees:
 *     sub_1800BF530 @ 0x1800BF530 (sub_1800BF530.c)
 */

__int64 __fastcall sub_1800BF500(__int64 a1, __int64 a2)
{
  sub_1800BF530(a2, a1 + 16);
  return a2;
}
