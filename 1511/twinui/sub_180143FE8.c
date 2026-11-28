/*
 * XREFs of sub_180143FE8 @ 0x180143FE8
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z @ 0x1800C1EB8 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180143FE8(__int64 a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)a1 = &off_1805F6CE8;
  *(_QWORD *)(a1 + 16) = &off_18060BB20;
  *(_QWORD *)(a1 + 24) = &off_18060BA70;
  *(_QWORD *)(a1 + 64) = &off_180658148;
  *(_QWORD *)a1 = off_180606E48;
  *(_QWORD *)(a1 + 16) = off_180618628;
  *(_QWORD *)(a1 + 24) = off_180607C20;
  *(_QWORD *)(a1 + 64) = off_1806185D0;
  *(_QWORD *)(a1 + 72) = off_180618580;
  *(_QWORD *)(a1 + 80) = off_180618558;
  *(_QWORD *)(a1 + 88) = off_180618538;
  *(_QWORD *)(a1 + 96) = off_180618518;
  *(_QWORD *)(a1 + 104) = off_1806184F8;
  *(_QWORD *)(a1 + 112) = off_1806184D0;
  *(_DWORD *)(a1 + 124) = 1;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
