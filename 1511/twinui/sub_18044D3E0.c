/*
 * XREFs of sub_18044D3E0 @ 0x18044D3E0
 * Callers:
 *     sub_18043BCB0 @ 0x18043BCB0 (sub_18043BCB0.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6 @ 0x18044D688 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_6.c)
 *     sub_18044E850 @ 0x18044E850 (sub_18044E850.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_18044D3E0(__int64 *a1)
{
  Concurrency::details::ThreadScheduler *v2; // rax
  const struct Concurrency::SchedulerPolicy *v3; // rdx
  __int64 v4; // rdi

  *a1 = 0LL;
  v2 = (Concurrency::details::ThreadScheduler *)operator new(0xE0uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v4 = Concurrency::details::ThreadScheduler::ThreadScheduler(v2, v3);
    if ( *a1 )
      sub_18044E850(*a1);
    *a1 = v4;
  }
  return a1;
}
