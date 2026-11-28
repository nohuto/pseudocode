/*
 * XREFs of sub_18003B238 @ 0x18003B238
 * Callers:
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_180172B1F @ 0x180172B1F (sub_180172B1F.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

__int64 __fastcall sub_18003B238(_QWORD *a1)
{
  *a1 = off_1805FCB70;
  sub_18010D270(a1);
  return sub_18010D448(a1);
}
