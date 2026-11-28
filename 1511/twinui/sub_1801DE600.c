/*
 * XREFs of sub_1801DE600 @ 0x1801DE600
 * Callers:
 *     sub_1801E9A90 @ 0x1801E9A90 (sub_1801E9A90.c)
 *     sub_18025EE20 @ 0x18025EE20 (sub_18025EE20.c)
 *     sub_180262560 @ 0x180262560 (sub_180262560.c)
 *     sub_180292270 @ 0x180292270 (sub_180292270.c)
 *     sub_18040FDD8 @ 0x18040FDD8 (sub_18040FDD8.c)
 *     sub_18040FE34 @ 0x18040FE34 (sub_18040FE34.c)
 *     sub_180411470 @ 0x180411470 (sub_180411470.c)
 *     sub_180411530 @ 0x180411530 (sub_180411530.c)
 *     sub_1804115F0 @ 0x1804115F0 (sub_1804115F0.c)
 *     sub_1804116B0 @ 0x1804116B0 (sub_1804116B0.c)
 *     sub_180411820 @ 0x180411820 (sub_180411820.c)
 *     sub_180411EA0 @ 0x180411EA0 (sub_180411EA0.c)
 *     sub_180429E40 @ 0x180429E40 (sub_180429E40.c)
 *     sub_18042F714 @ 0x18042F714 (sub_18042F714.c)
 *     sub_180430720 @ 0x180430720 (sub_180430720.c)
 *     sub_180430930 @ 0x180430930 (sub_180430930.c)
 *     sub_180445B58 @ 0x180445B58 (sub_180445B58.c)
 *     sub_180464880 @ 0x180464880 (sub_180464880.c)
 *     sub_180464940 @ 0x180464940 (sub_180464940.c)
 *     sub_18048C210 @ 0x18048C210 (sub_18048C210.c)
 *     sub_1804FF6D0 @ 0x1804FF6D0 (sub_1804FF6D0.c)
 *     sub_180590850 @ 0x180590850 (sub_180590850.c)
 *     sub_18059D490 @ 0x18059D490 (sub_18059D490.c)
 *     sub_1805D33C0 @ 0x1805D33C0 (sub_1805D33C0.c)
 * Callees:
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801DE600(__int64 a1)
{
  __int64 v1; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 24);
  if ( v1 < 0 )
    return sub_18011ABA0((volatile signed __int32 *)(2 * v1));
  return result;
}
