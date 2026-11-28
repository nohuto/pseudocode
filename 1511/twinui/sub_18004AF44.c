/*
 * XREFs of sub_18004AF44 @ 0x18004AF44
 * Callers:
 *     sub_18002BEE0 @ 0x18002BEE0 (sub_18002BEE0.c)
 * Callees:
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 */

_BOOL8 __fastcall sub_18004AF44(__int64 a1, __int64 a2)
{
  float v3; // xmm6_4

  v3 = sub_18005E6B4(a1);
  return v3 == sub_18005E6B4(a2);
}
