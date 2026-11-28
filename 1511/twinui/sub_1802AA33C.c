/*
 * XREFs of sub_1802AA33C @ 0x1802AA33C
 * Callers:
 *     sub_1801FB070 @ 0x1801FB070 (sub_1801FB070.c)
 *     sub_1801FB280 @ 0x1801FB280 (sub_1801FB280.c)
 *     sub_1801FB2F0 @ 0x1801FB2F0 (sub_1801FB2F0.c)
 *     sub_18026E800 @ 0x18026E800 (sub_18026E800.c)
 *     sub_180297C90 @ 0x180297C90 (sub_180297C90.c)
 *     sub_1802BECD4 @ 0x1802BECD4 (sub_1802BECD4.c)
 *     sub_1802BF160 @ 0x1802BF160 (sub_1802BF160.c)
 *     sub_1802BF320 @ 0x1802BF320 (sub_1802BF320.c)
 *     sub_1802BF3C0 @ 0x1802BF3C0 (sub_1802BF3C0.c)
 *     sub_1802BF460 @ 0x1802BF460 (sub_1802BF460.c)
 *     sub_1802BF4D0 @ 0x1802BF4D0 (sub_1802BF4D0.c)
 *     sub_1803D6810 @ 0x1803D6810 (sub_1803D6810.c)
 *     sub_1804118A0 @ 0x1804118A0 (sub_1804118A0.c)
 *     sub_180411A20 @ 0x180411A20 (sub_180411A20.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1802AA33C(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 48);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 32));
}
