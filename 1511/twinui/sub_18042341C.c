/*
 * XREFs of sub_18042341C @ 0x18042341C
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_26 @ 0x180423698 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_26.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18042341C(_QWORD *a1)
{
  __int64 v2; // rsi

  sub_1800968B0(a1 + 1);
  v2 = qword_18075FC18;
  a1[6] = 0LL;
  a1[7] = 0LL;
  a1[8] = 0LL;
  *a1 = &off_180688F50;
  a1[1] = off_180688F08;
  a1[4] = off_180688EE8;
  a1[5] = off_180688E98;
  a1[9] = off_180688E48;
  a1[11] = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
