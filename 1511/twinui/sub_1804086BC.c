/*
 * XREFs of sub_1804086BC @ 0x1804086BC
 * Callers:
 *     sub_18040A95C @ 0x18040A95C (sub_18040A95C.c)
 *     sub_18040ADE4 @ 0x18040ADE4 (sub_18040ADE4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5 @ 0x18040E590 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5.c)
 */

// Hidden C++ exception states: #wind=3
__int64 *__fastcall sub_1804086BC(__int64 *a1)
{
  Concurrency::details::ThreadScheduler *v2; // rax
  const struct Concurrency::SchedulerPolicy *v3; // rdx
  __int64 v4; // rbp

  *a1 = 0LL;
  v2 = (Concurrency::details::ThreadScheduler *)operator new(0x80uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v2 )
  {
    v4 = Concurrency::details::ThreadScheduler::ThreadScheduler(v2, v3);
    if ( *a1 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)*a1 + 16LL))(*a1);
    *a1 = v4;
  }
  return a1;
}
