/*
 * XREFs of sub_180440180 @ 0x180440180
 * Callers:
 *     sub_180442B88 @ 0x180442B88 (sub_180442B88.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_180440180(_QWORD *a1)
{
  *a1 = off_18068DA88;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
