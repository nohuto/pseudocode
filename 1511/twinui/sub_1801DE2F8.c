/*
 * XREFs of sub_1801DE2F8 @ 0x1801DE2F8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5 @ 0x1801DE294 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_5.c)
 * Callees:
 *     sub_1800B4D24 @ 0x1800B4D24 (sub_1800B4D24.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1801DE2F8(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800B4D24((__int64)a1);
  v2 = qword_18075FC18;
  *a1 = off_1805EFF58;
  a1[1] = off_1805EFEE8;
  a1[5] = off_1805EFEC8;
  a1[6] = off_1805EFE80;
  a1[7] = off_1805EFE58;
  a1[17] = off_1805EFE38;
  a1[19] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
