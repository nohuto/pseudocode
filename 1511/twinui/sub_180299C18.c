/*
 * XREFs of sub_180299C18 @ 0x180299C18
 * Callers:
 *     sub_18000B184 @ 0x18000B184 (sub_18000B184.c)
 *     sub_18000B5F0 @ 0x18000B5F0 (sub_18000B5F0.c)
 *     sub_18000B6BC @ 0x18000B6BC (sub_18000B6BC.c)
 *     sub_180011110 @ 0x180011110 (sub_180011110.c)
 *     sub_1800C2100 @ 0x1800C2100 (sub_1800C2100.c)
 *     sub_180297D18 @ 0x180297D18 (sub_180297D18.c)
 * Callees:
 *     sub_1800E4604 @ 0x1800E4604 (sub_1800E4604.c)
 */

__int64 __fastcall sub_180299C18(int a1, int a2, int a3)
{
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  return sub_1800E4604(a1, a2, a3, 0, 0LL, retaddr, 3, -2147024882);
}
