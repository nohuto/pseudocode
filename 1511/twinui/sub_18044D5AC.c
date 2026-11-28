/*
 * XREFs of sub_18044D5AC @ 0x18044D5AC
 * Callers:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_QWORD *__fastcall sub_18044D5AC(_QWORD *a1)
{
  __int64 v1; // rsi

  v1 = qword_18075FC18;
  a1[1] = &off_180658098;
  a1[5] = &off_1805F6CE8;
  a1[6] = 0LL;
  *a1 = &off_18068E908;
  a1[1] = off_18068E940;
  a1[2] = off_18068E8B8;
  a1[3] = off_18068E8D8;
  a1[4] = off_18068E868;
  a1[5] = off_18068E890;
  a1[7] = off_18068E800;
  a1[8] = off_18068E830;
  a1[9] = off_18068E7C0;
  a1[10] = off_18068E7E0;
  a1[12] = 1LL;
  if ( v1 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v1 + 8LL))(v1);
  return a1;
}
