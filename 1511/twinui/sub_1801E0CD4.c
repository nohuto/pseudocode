/*
 * XREFs of sub_1801E0CD4 @ 0x1801E0CD4
 * Callers:
 *     sub_18000B7B0 @ 0x18000B7B0 (sub_18000B7B0.c)
 *     sub_1803C5A48 @ 0x1803C5A48 (sub_1803C5A48.c)
 *     sub_1803C5EC0 @ 0x1803C5EC0 (sub_1803C5EC0.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

void __fastcall sub_1801E0CD4(_QWORD *a1)
{
  *a1 = off_1805EF488;
  sub_18010D270((__int64)a1);
  sub_18010D448((__int64)a1);
}
