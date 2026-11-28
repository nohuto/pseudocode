/*
 * XREFs of sub_180451470 @ 0x180451470
 * Callers:
 *     sub_180451D4C @ 0x180451D4C (sub_180451D4C.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_7 @ 0x180451F70 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_7.c)
 */

__int64 __fastcall sub_180451470(__int64 a1, const struct Concurrency::SchedulerPolicy *a2)
{
  __int64 v3; // rsi

  *(_QWORD *)a1 = off_1806908F8;
  *(_QWORD *)(a1 + 8) = 0LL;
  Concurrency::details::ThreadScheduler::ThreadScheduler((Concurrency::details::ThreadScheduler *)(a1 + 16), a2);
  v3 = qword_18075FC18;
  *(_QWORD *)(a1 + 528) = &off_180658298;
  *(_QWORD *)(a1 + 536) = &off_180658388;
  *(_QWORD *)a1 = &off_18068F9D0;
  *(_QWORD *)(a1 + 16) = off_18068FA10;
  *(_QWORD *)(a1 + 24) = off_18068F7D0;
  *(_QWORD *)(a1 + 40) = off_18068F7F8;
  *(_QWORD *)(a1 + 48) = off_18068F748;
  *(_QWORD *)(a1 + 248) = off_18068F770;
  *(_QWORD *)(a1 + 256) = off_180690568;
  *(_QWORD *)(a1 + 528) = off_18068F6E0;
  *(_QWORD *)(a1 + 536) = off_18068F668;
  *(_QWORD *)(a1 + 544) = off_18068F6B0;
  *(_DWORD *)(a1 + 556) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
