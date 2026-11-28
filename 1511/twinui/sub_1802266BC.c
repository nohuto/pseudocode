/*
 * XREFs of sub_1802266BC @ 0x1802266BC
 * Callers:
 *     sub_1802266F4 @ 0x1802266F4 (sub_1802266F4.c)
 *     sub_180226D00 @ 0x180226D00 (sub_180226D00.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1802266BC(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 120);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800CA7D0((__int64 *)(a1 + 64));
  return sub_1801E80B8(a1 + 16);
}
