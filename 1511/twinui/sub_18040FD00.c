/*
 * XREFs of sub_18040FD00 @ 0x18040FD00
 * Callers:
 *     sub_18040F410 @ 0x18040F410 (sub_18040F410.c)
 *     sub_18040FDB4 @ 0x18040FDB4 (sub_18040FDB4.c)
 *     sub_180411960 @ 0x180411960 (sub_180411960.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_18040FD00(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 168);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_18040F098(a1);
}
