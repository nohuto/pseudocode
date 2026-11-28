/*
 * XREFs of sub_1804C96C8 @ 0x1804C96C8
 * Callers:
 *     sub_1804C98B0 @ 0x1804C98B0 (sub_1804C98B0.c)
 *     sub_1804C99E0 @ 0x1804C99E0 (sub_1804C99E0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1804C96C8(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 24));
}
