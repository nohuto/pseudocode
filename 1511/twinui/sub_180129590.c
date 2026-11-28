/*
 * XREFs of sub_180129590 @ 0x180129590
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4 @ 0x1801294B4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180129590(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 24) = &off_1805F6CE8;
  *(_QWORD *)(a1 + 40) = &off_18060BB20;
  *(_QWORD *)(a1 + 48) = &off_18060BA70;
  *(_QWORD *)a1 = off_180611E80;
  *(_QWORD *)(a1 + 8) = off_180611E60;
  *(_QWORD *)(a1 + 16) = off_180611E38;
  *(_QWORD *)(a1 + 24) = off_180611D30;
  *(_QWORD *)(a1 + 40) = off_180611DD0;
  *(_QWORD *)(a1 + 48) = off_180611CA8;
  *(_DWORD *)(a1 + 92) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
