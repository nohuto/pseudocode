/*
 * XREFs of sub_18040D2B0 @ 0x18040D2B0
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24 @ 0x18040E8F0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_24.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18040D2B0(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *a1 = &off_180687DF8;
  a1[1] = off_180687DD8;
  a1[2] = off_180687D60;
  a1[3] = off_180687EE0;
  a1[4] = off_180687EA8;
  a1[5] = off_180687E68;
  a1[6] = off_180687E30;
  a1[8] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
