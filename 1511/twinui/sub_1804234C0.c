/*
 * XREFs of sub_1804234C0 @ 0x1804234C0
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27 @ 0x1804236FC (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_27.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_1804234C0(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800968B0(a1 + 1);
  v2 = qword_18075FC18;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  *a1 = &off_180689490;
  a1[1] = off_180689448;
  a1[4] = off_180689428;
  a1[5] = off_1806893D8;
  a1[9] = off_180688F88;
  a1[11] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
