/*
 * XREFs of sub_180262124 @ 0x180262124
 * Callers:
 *     sub_18026209C @ 0x18026209C (sub_18026209C.c)
 *     sub_18026DCBC @ 0x18026DCBC (sub_18026DCBC.c)
 *     sub_18026E930 @ 0x18026E930 (sub_18026E930.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180262124(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 96);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 80));
}
