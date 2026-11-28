/*
 * XREFs of sub_18040FCA0 @ 0x18040FCA0
 * Callers:
 *     sub_18040F188 @ 0x18040F188 (sub_18040F188.c)
 *     sub_18040FD9C @ 0x18040FD9C (sub_18040FD9C.c)
 *     sub_1804118E0 @ 0x1804118E0 (sub_1804118E0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FCA0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18040EFF8(a1);
}
