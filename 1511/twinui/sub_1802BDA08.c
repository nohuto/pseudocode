/*
 * XREFs of sub_1802BDA08 @ 0x1802BDA08
 * Callers:
 *     sub_1802C1638 @ 0x1802C1638 (sub_1802C1638.c)
 *     sub_1802C6B60 @ 0x1802C6B60 (sub_1802C6B60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_1 @ 0x1802BE228 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_1.c)
 *     sub_1802BF644 @ 0x1802BF644 (sub_1802BF644.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall sub_1802BDA08(_QWORD *a1)
{
  Concurrency::details::ThreadScheduler *v2; // rax
  const struct Concurrency::SchedulerPolicy *v3; // rdx
  __int64 v4; // rax

  *a1 = 0LL;
  v2 = (Concurrency::details::ThreadScheduler *)operator new(0x68uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v4 = Concurrency::details::ThreadScheduler::ThreadScheduler(v2, v3);
    sub_1802BF644(a1, v4);
  }
  return a1;
}
