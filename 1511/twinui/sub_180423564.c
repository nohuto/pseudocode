/*
 * XREFs of sub_180423564 @ 0x180423564
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25 @ 0x1804235FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_25.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_180423564(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800968B0(a1 + 1);
  v2 = qword_18075FC18;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  *a1 = off_180689580;
  a1[1] = off_180689538;
  a1[4] = off_180689518;
  a1[5] = off_1806894C8;
  a1[10] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
