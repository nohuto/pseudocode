/*
 * XREFs of sub_1805D7B40 @ 0x1805D7B40
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_35 @ 0x1805D7BE0 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_35.c)
 * Callees:
 *     sub_18010CA78 @ 0x18010CA78 (sub_18010CA78.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1805D7B40(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_18010CA78((__int64)(a1 + 4));
  v2 = qword_18075FC18;
  *a1 = &off_1806A5C50;
  a1[1] = off_1806A5C30;
  a1[2] = off_1806A5BF8;
  a1[3] = off_1806A5BB8;
  a1[4] = off_1806A5B80;
  a1[5] = off_1806A5B38;
  a1[9] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
