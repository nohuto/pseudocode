/*
 * XREFs of sub_18045134C @ 0x18045134C
 * Callers:
 *     sub_180451578 @ 0x180451578 (sub_180451578.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_7 @ 0x180451F70 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_7.c)
 */

__int64 __fastcall sub_18045134C(__int64 a1, const struct Concurrency::SchedulerPolicy *a2)
{
  __int64 v3; // rsi

  *(_QWORD *)a1 = off_1806908F8;
  *(_QWORD *)(a1 + 8) = 0LL;
  Concurrency::details::ThreadScheduler::ThreadScheduler((Concurrency::details::ThreadScheduler *)(a1 + 16), a2);
  v3 = qword_18075FC18;
  *(_QWORD *)(a1 + 528) = &off_1806581D8;
  *(_QWORD *)a1 = off_18068FB40;
  *(_QWORD *)(a1 + 16) = off_18068F970;
  *(_QWORD *)(a1 + 24) = off_18068F9A8;
  *(_QWORD *)(a1 + 40) = off_180690728;
  *(_QWORD *)(a1 + 48) = off_18068F948;
  *(_QWORD *)(a1 + 248) = off_18068F8C8;
  *(_QWORD *)(a1 + 256) = off_18068F928;
  *(_QWORD *)(a1 + 528) = off_18068F838;
  *(_QWORD *)(a1 + 536) = off_18068F8A8;
  *(_QWORD *)(a1 + 544) = off_18068FA98;
  *(_QWORD *)(a1 + 552) = off_18068FB08;
  *(_QWORD *)(a1 + 560) = off_18068FA48;
  *(_QWORD *)(a1 + 568) = off_18068FA78;
  *(_DWORD *)(a1 + 580) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  return a1;
}
