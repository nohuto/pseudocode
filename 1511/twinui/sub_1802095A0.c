/*
 * XREFs of sub_1802095A0 @ 0x1802095A0
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_10 @ 0x180209B64 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_10.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_180112954 @ 0x180112954 (sub_180112954.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1802095A0(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_180112954((__int64)(a1 + 4));
  sub_1800968B0(a1 + 9);
  v2 = qword_18075FC18;
  *a1 = &off_1806616B0;
  a1[1] = off_1806615F8;
  a1[2] = off_180661618;
  a1[3] = off_180661590;
  a1[4] = off_1806615D0;
  a1[8] = off_180661528;
  a1[9] = off_180661548;
  a1[13] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
