/*
 * XREFs of sub_18028FD5C @ 0x18028FD5C
 * Callers:
 *     sub_18028FD8C @ 0x18028FD8C (sub_18028FD8C.c)
 *     sub_18028FDC0 @ 0x18028FDC0 (sub_18028FDC0.c)
 *     sub_18028FE00 @ 0x18028FE00 (sub_18028FE00.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18028FD5C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 72);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 56));
}
