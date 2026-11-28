/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_0 @ 0x180209860
 * Callers:
 *     sub_180207C7C @ 0x180207C7C (sub_180207C7C.c)
 * Callees:
 *     sub_180209320 @ 0x180209320 (sub_180209320.c)
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::ThreadScheduler *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        Concurrency::details::ThreadScheduler *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  __int64 v3; // rdx

  sub_180209320(this);
  *(_QWORD *)this = &off_1806611E8;
  *((_QWORD *)this + 1) = off_180661190;
  *((_QWORD *)this + 2) = off_1806611B0;
  *((_QWORD *)this + 3) = off_180661148;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  LOBYTE(v3) = 1;
  sub_18020A168((char *)this + 96, v3);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  return this;
}
