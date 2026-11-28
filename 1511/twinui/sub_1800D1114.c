/*
 * XREFs of sub_1800D1114 @ 0x1800D1114
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1 @ 0x1800D2F18 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_1.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800D1114(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)a1 = &off_18060BB88;
  *(_QWORD *)(a1 + 8) = &off_18060BA70;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)a1 = off_1805F3E68;
  *(_QWORD *)(a1 + 8) = off_1805F3E48;
  *(_QWORD *)(a1 + 48) = off_1805F3E20;
  *(_QWORD *)(a1 + 56) = off_1805F3E00;
  *(_DWORD *)(a1 + 68) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
