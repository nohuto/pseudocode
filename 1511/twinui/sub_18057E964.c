/*
 * XREFs of sub_18057E964 @ 0x18057E964
 * Callers:
 *     sub_1804902A8 @ 0x1804902A8 (sub_1804902A8.c)
 *     sub_180491254 @ 0x180491254 (sub_180491254.c)
 * Callees:
 *     sub_18057E864 @ 0x18057E864 (sub_18057E864.c)
 */

LONG __fastcall sub_18057E964(int a1)
{
  int v3; // eax

  if ( (a1 & 0xC0000000) != 0 )
  {
    if ( a1 != 0x40000000 && a1 != 0x80000000 )
      return 87;
    v3 = 0;
  }
  else
  {
    sub_18057E864();
    v3 = 2048;
  }
  return SetDisplayConfig(0, 0LL, 0, 0LL, a1 | v3 | 0x80);
}
