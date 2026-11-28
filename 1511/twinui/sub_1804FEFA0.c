/*
 * XREFs of sub_1804FEFA0 @ 0x1804FEFA0
 * Callers:
 *     sub_1804FEE34 @ 0x1804FEE34 (sub_1804FEE34.c)
 *     sub_1804FF8A0 @ 0x1804FF8A0 (sub_1804FF8A0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1804FEFA0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1804FEE0C(a1);
}
