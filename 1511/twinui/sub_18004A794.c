/*
 * XREFs of sub_18004A794 @ 0x18004A794
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z @ 0x180029A24 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18004A794(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18060C3C0;
  *(_QWORD *)(a1 + 8) = &off_18060C378;
  *(_QWORD *)(a1 + 16) = &off_18060C300;
  *(_QWORD *)(a1 + 24) = &off_18060C2E0;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 72) = 0;
  *(_WORD *)(a1 + 80) = 0;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_1806006F8;
  *(_QWORD *)(a1 + 8) = off_1806006B0;
  *(_QWORD *)(a1 + 16) = off_180600638;
  *(_QWORD *)(a1 + 24) = off_180600618;
  *(_QWORD *)(a1 + 96) = off_1806005D0;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
