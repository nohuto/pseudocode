/*
 * XREFs of sub_18005E6B4 @ 0x18005E6B4
 * Callers:
 *     sub_180008F58 @ 0x180008F58 (sub_180008F58.c)
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 *     sub_180036424 @ 0x180036424 (sub_180036424.c)
 *     sub_180036C60 @ 0x180036C60 (sub_180036C60.c)
 *     sub_18004AF44 @ 0x18004AF44 (sub_18004AF44.c)
 *     sub_1800605A0 @ 0x1800605A0 (sub_1800605A0.c)
 *     sub_180159990 @ 0x180159990 (sub_180159990.c)
 *     sub_1803F3930 @ 0x1803F3930 (sub_1803F3930.c)
 *     sub_1803F4788 @ 0x1803F4788 (sub_1803F4788.c)
 *     sub_1803F4840 @ 0x1803F4840 (sub_1803F4840.c)
 *     sub_1803F60A0 @ 0x1803F60A0 (sub_1803F60A0.c)
 *     sub_1804006F0 @ 0x1804006F0 (sub_1804006F0.c)
 * Callees:
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 */

float __fastcall sub_18005E6B4(float *a1)
{
  if ( (unsigned int)sub_18005E6E0() )
    return a1[1];
  else
    return *a1;
}
