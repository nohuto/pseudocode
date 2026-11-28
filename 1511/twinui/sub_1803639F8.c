/*
 * XREFs of sub_1803639F8 @ 0x1803639F8
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16 @ 0x180363A8C (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_16.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803600A8 @ 0x1803600A8 (sub_1803600A8.c)
 */

__int64 __fastcall sub_1803639F8(__int64 a1)
{
  __int64 v2; // rsi

  sub_1803600A8(a1 + 16);
  v2 = qword_18075FC18;
  *(_QWORD *)a1 = &off_180678820;
  *(_QWORD *)(a1 + 8) = off_1806788E0;
  *(_QWORD *)(a1 + 16) = off_1806788C0;
  *(_QWORD *)(a1 + 24) = off_180678900;
  *(_QWORD *)(a1 + 32) = off_1806789A0;
  *(_DWORD *)(a1 + 60) = 1;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
