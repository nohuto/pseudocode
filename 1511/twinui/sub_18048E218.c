/*
 * XREFs of sub_18048E218 @ 0x18048E218
 * Callers:
 *     sub_18048CD84 @ 0x18048CD84 (sub_18048CD84.c)
 *     sub_18048CDBC @ 0x18048CDBC (sub_18048CDBC.c)
 *     sub_18048CDF4 @ 0x18048CDF4 (sub_18048CDF4.c)
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180490890 @ 0x180490890 (sub_180490890.c)
 *     sub_180492DBC @ 0x180492DBC (sub_180492DBC.c)
 * Callees:
 *     sub_1800C9380 @ 0x1800C9380 (sub_1800C9380.c)
 */

_BOOL8 sub_18048E218()
{
  LPVOID v0; // rax

  v0 = sub_1800C9380();
  return sub_1800C8618((__int64)v0);
}
