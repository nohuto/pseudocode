/*
 * XREFs of sub_18010E7F0 @ 0x18010E7F0
 * Callers:
 *     sub_18010E84C @ 0x18010E84C (sub_18010E84C.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_1805187EC @ 0x1805187EC (sub_1805187EC.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_18010E7F0(_QWORD *a1)
{
  *a1 = off_18060B440;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
