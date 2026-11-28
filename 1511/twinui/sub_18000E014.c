/*
 * XREFs of sub_18000E014 @ 0x18000E014
 * Callers:
 *     sub_18000BEF8 @ 0x18000BEF8 (sub_18000BEF8.c)
 *     sub_18000CB50 @ 0x18000CB50 (sub_18000CB50.c)
 *     sub_1800A7B90 @ 0x1800A7B90 (sub_1800A7B90.c)
 *     sub_1800A8130 @ 0x1800A8130 (sub_1800A8130.c)
 *     sub_18028DA80 @ 0x18028DA80 (sub_18028DA80.c)
 * Callees:
 *     sub_18000DED4 @ 0x18000DED4 (sub_18000DED4.c)
 */

__int64 __fastcall sub_18000E014(__int64 *a1, unsigned __int64 a2)
{
  __int128 v3; // [rsp+20h] [rbp-18h] BYREF

  v3 = a2;
  return sub_18000DED4(a1, &v3);
}
