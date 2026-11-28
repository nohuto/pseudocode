/*
 * XREFs of sub_18049DF28 @ 0x18049DF28
 * Callers:
 *     sub_1804120F0 @ 0x1804120F0 (sub_1804120F0.c)
 *     sub_18049DF48 @ 0x18049DF48 (sub_18049DF48.c)
 *     sub_18049E0E0 @ 0x18049E0E0 (sub_18049E0E0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18049DF28(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 64);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
