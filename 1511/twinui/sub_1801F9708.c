/*
 * XREFs of sub_1801F9708 @ 0x1801F9708
 * Callers:
 *     ??0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_8 @ 0x1801F9CB4 (--0UMSFreeThreadProxy@details@Concurrency@@QEAA@PEAUIThreadProxyFactory@12@PEAXI@Z_8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F97BC @ 0x1801F97BC (sub_1801F97BC.c)
 */

__int64 __fastcall sub_1801F9708(__int64 a1)
{
  __int64 v2; // rsi

  sub_1801F97BC();
  v2 = qword_18075FC18;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)a1 = &off_18065F050;
  *(_QWORD *)(a1 + 8) = off_18065EEE0;
  *(_QWORD *)(a1 + 16) = off_18065DED8;
  *(_QWORD *)(a1 + 48) = off_18065FC88;
  *(_QWORD *)(a1 + 80) = off_18065DF00;
  *(_QWORD *)(a1 + 112) = off_18065EA88;
  *(_DWORD *)(a1 + 96) = 0;
  *(_DWORD *)(a1 + 100) = 4;
  *(_QWORD *)(a1 + 104) = 0LL;
  *(_QWORD *)(a1 + 128) = 1LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
  return a1;
}
