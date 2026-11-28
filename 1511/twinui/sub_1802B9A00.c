/*
 * XREFs of sub_1802B9A00 @ 0x1802B9A00
 * Callers:
 *     sub_1802B9934 @ 0x1802B9934 (sub_1802B9934.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_1802B9A00(_QWORD *a1)
{
  *a1 = off_1805F1920;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
