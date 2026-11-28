/*
 * XREFs of sub_18050CCCC @ 0x18050CCCC
 * Callers:
 *     sub_18050CCF8 @ 0x18050CCF8 (sub_18050CCF8.c)
 *     sub_18050D0D0 @ 0x18050D0D0 (sub_18050D0D0.c)
 *     sub_18050FA60 @ 0x18050FA60 (sub_18050FA60.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_18050CCCC(_QWORD *a1)
{
  *a1 = off_18069D188;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
