/*
 * XREFs of sub_1801EC658 @ 0x1801EC658
 * Callers:
 *     sub_1801EC694 @ 0x1801EC694 (sub_1801EC694.c)
 *     sub_1801EC89C @ 0x1801EC89C (sub_1801EC89C.c)
 * Callees:
 *     sub_1800B67C4 @ 0x1800B67C4 (sub_1800B67C4.c)
 *     sub_18011ABA0 @ 0x18011ABA0 (sub_18011ABA0.c)
 */

__int64 __fastcall sub_1801EC658(__int64 a1)
{
  __int64 v2; // rcx

  v2 = *(_QWORD *)(a1 + 224);
  if ( v2 < 0 )
    sub_18011ABA0((volatile signed __int32 *)(2 * v2));
  sub_1800B67C4((_QWORD *)(a1 + 64));
  return sub_1801E80B8(a1 + 32);
}
