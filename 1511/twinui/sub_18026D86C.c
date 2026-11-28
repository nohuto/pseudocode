/*
 * XREFs of sub_18026D86C @ 0x18026D86C
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_14 @ 0x18026D4D4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_14.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18026187C @ 0x18026187C (sub_18026187C.c)
 */

_QWORD *__fastcall sub_18026D86C(_QWORD *a1)
{
  __int64 v2; // rsi

  *a1 = &off_180658348;
  a1[2] = off_180687110;
  a1[3] = &off_1806581A0;
  sub_18026187C(a1 + 4);
  v2 = qword_18075FC18;
  *a1 = &off_180668E28;
  a1[1] = off_180668D90;
  a1[2] = off_180668D00;
  a1[3] = off_180668DF0;
  a1[4] = off_180668DB0;
  a1[5] = off_180668C40;
  a1[6] = off_180668BB0;
  a1[7] = off_180668CC0;
  a1[8] = off_180668C78;
  a1[12] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
