/*
 * XREFs of sub_1804B9A14 @ 0x1804B9A14
 * Callers:
 *     sub_1804B9A44 @ 0x1804B9A44 (sub_1804B9A44.c)
 *     sub_1804B9CC0 @ 0x1804B9CC0 (sub_1804B9CC0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1804B9A14(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800B27BC((volatile signed __int32 **)(a1 + 24));
}
