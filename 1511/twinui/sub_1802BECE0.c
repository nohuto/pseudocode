/*
 * XREFs of sub_1802BECE0 @ 0x1802BECE0
 * Callers:
 *     sub_18020B310 @ 0x18020B310 (sub_18020B310.c)
 *     sub_18020B390 @ 0x18020B390 (sub_18020B390.c)
 *     sub_18020B530 @ 0x18020B530 (sub_18020B530.c)
 *     sub_18020B610 @ 0x18020B610 (sub_18020B610.c)
 *     sub_18026E8F0 @ 0x18026E8F0 (sub_18026E8F0.c)
 *     sub_1802900C0 @ 0x1802900C0 (sub_1802900C0.c)
 *     sub_1802900D0 @ 0x1802900D0 (sub_1802900D0.c)
 *     sub_1802AA4A0 @ 0x1802AA4A0 (sub_1802AA4A0.c)
 *     sub_1802BF030 @ 0x1802BF030 (sub_1802BF030.c)
 *     sub_1802BF100 @ 0x1802BF100 (sub_1802BF100.c)
 *     sub_1802BF220 @ 0x1802BF220 (sub_1802BF220.c)
 *     sub_1802BF370 @ 0x1802BF370 (sub_1802BF370.c)
 *     sub_1802BF520 @ 0x1802BF520 (sub_1802BF520.c)
 *     sub_180411B20 @ 0x180411B20 (sub_180411B20.c)
 *     sub_180411BB0 @ 0x180411BB0 (sub_180411BB0.c)
 *     sub_180411E30 @ 0x180411E30 (sub_180411E30.c)
 *     sub_180412140 @ 0x180412140 (sub_180412140.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1802BECE0(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 56);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  return sub_1800CA7D0((__int64 *)(a1 + 40));
}
