/*
 * XREFs of sub_18013BDFC @ 0x18013BDFC
 * Callers:
 *     sub_18013BD70 @ 0x18013BD70 (sub_18013BD70.c)
 * Callees:
 *     ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z @ 0x1800C1EB8 (--0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z.c)
 *     sub_1800C2BE4 @ 0x1800C2BE4 (sub_1800C2BE4.c)
 *     sub_1800F9AF0 @ 0x1800F9AF0 (sub_1800F9AF0.c)
 *     sub_1800F9BF0 @ 0x1800F9BF0 (sub_1800F9BF0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_18013BDFC(_QWORD *a1)
{
  RTL_SRWLOCK *v2; // rbx
  RTL_SRWLOCK *v3; // rax
  const struct Concurrency::SchedulerPolicy *v4; // rdx
  int v5; // edi
  __int64 (__fastcall *v6)(__int64, const IID *, _QWORD *); // rdi
  int v7; // eax
  __int64 (__fastcall *v8)(__int64); // rsi

  *a1 = 0LL;
  v2 = 0LL;
  v3 = (RTL_SRWLOCK *)operator new(0x100uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v3 )
  {
    v2 = Concurrency::details::ThreadScheduler::ThreadScheduler(v3, v4);
    v5 = sub_1800C2BE4((__int64)v2);
    if ( v5 >= 0 )
    {
      v6 = *(__int64 (__fastcall **)(__int64, const IID *, _QWORD *))v2->Ptr;
      if ( (char *)v6 == (char *)sub_1800F9AF0 )
        v7 = sub_1800F9AF0((__int64)v2, &iid, a1);
      else
        v7 = v6((__int64)v2, &iid, a1);
      v5 = v7;
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( v2 )
  {
    v8 = (__int64 (__fastcall *)(__int64))*((_QWORD *)v2->Ptr + 2);
    if ( v8 == sub_1800F9BF0 )
      sub_1800F9BF0((__int64)v2);
    else
      v8((__int64)v2);
  }
  return (unsigned int)v5;
}
