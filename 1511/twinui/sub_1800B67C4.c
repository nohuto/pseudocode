/*
 * XREFs of sub_1800B67C4 @ 0x1800B67C4
 * Callers:
 *     sub_1800B6694 @ 0x1800B6694 (sub_1800B6694.c)
 *     sub_1801EC658 @ 0x1801EC658 (sub_1801EC658.c)
 *     sub_1801EC920 @ 0x1801EC920 (sub_1801EC920.c)
 *     sub_180217340 @ 0x180217340 (sub_180217340.c)
 *     sub_180226678 @ 0x180226678 (sub_180226678.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800B67C4(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = &off_1805F0980;
  a1[1] = &off_1805F08F0;
  a1[2] = &off_1805F08B0;
  a1[3] = &off_1805F0860;
  a1[4] = &off_1805F0818;
  a1[11] = &off_1805F07E0;
  a1[12] = &off_1805F07A8;
  a1[13] = &off_1805F0770;
  a1[14] = &off_1805F0720;
  v2 = a1[16];
  if ( v2 )
  {
    a1[16] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return sub_1800B6934(a1);
}
