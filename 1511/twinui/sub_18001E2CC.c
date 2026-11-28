/*
 * XREFs of sub_18001E2CC @ 0x18001E2CC
 * Callers:
 *     sub_18001E328 @ 0x18001E328 (sub_18001E328.c)
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 *     sub_1804E419C @ 0x1804E419C (sub_1804E419C.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 * Callees:
 *     sub_18010D270 @ 0x18010D270 (sub_18010D270.c)
 */

__int64 __fastcall sub_18001E2CC(_QWORD *a1)
{
  *a1 = off_1805F18F0;
  sub_18010D270(a1);
  return sub_18010D448(a1);
}
