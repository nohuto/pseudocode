/*
 * XREFs of sub_180209654 @ 0x180209654
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_9 @ 0x180209A20 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_9.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180209654(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800968B0(a1 + 4);
  v2 = qword_18075FC18;
  *a1 = &off_180660C58;
  a1[1] = off_180660CB8;
  a1[2] = off_180660BF8;
  a1[3] = off_180660C38;
  a1[4] = off_180661010;
  a1[8] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
