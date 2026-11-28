/*
 * XREFs of sub_180226678 @ 0x180226678
 * Callers:
 *     sub_1802267A8 @ 0x1802267A8 (sub_1802267A8.c)
 *     sub_180226CC0 @ 0x180226CC0 (sub_180226CC0.c)
 * Callees:
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B67C4 @ 0x1800B67C4 (sub_1800B67C4.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_180226678(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 280);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800B67C4((_QWORD *)(a1 + 120));
  sub_1800B27BC((volatile signed __int32 **)(a1 + 112));
  return sub_1801E80B8(a1 + 40);
}
