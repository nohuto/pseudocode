/*
 * XREFs of sub_1801F9650 @ 0x1801F9650
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7 @ 0x1801F9920 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_7.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F97BC @ 0x1801F97BC (sub_1801F97BC.c)
 */

_QWORD *__fastcall sub_1801F9650(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1801F97BC();
  a1[11] = 0LL;
  a1[12] = 0LL;
  v2 = qword_18075FC18;
  *a1 = off_180660290;
  a1[1] = off_18065E2C0;
  a1[2] = off_18065F298;
  a1[6] = off_180660018;
  a1[10] = off_18065E4F8;
  a1[17] = off_18065DB30;
  a1[18] = off_18065EA18;
  a1[20] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
