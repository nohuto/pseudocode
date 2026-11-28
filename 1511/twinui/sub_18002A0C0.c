/*
 * XREFs of sub_18002A0C0 @ 0x18002A0C0
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0 @ 0x180029D24 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18002A0C0(__int64 a1)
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
  *(_QWORD *)(a1 + 96) = &off_180657FF8;
  *(_QWORD *)a1 = off_1805F8010;
  *(_QWORD *)(a1 + 8) = off_1805F7FC8;
  *(_QWORD *)(a1 + 16) = off_1805F7F50;
  *(_QWORD *)(a1 + 24) = off_1805F7E20;
  *(_QWORD *)(a1 + 96) = off_1805F7F28;
  *(_DWORD *)(a1 + 108) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
