/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_5 @ 0x18040E590
 * Callers:
 *     sub_1804086BC @ 0x1804086BC (sub_1804086BC.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_18040CB9C @ 0x18040CB9C (sub_18040CB9C.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::ThreadScheduler *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        Concurrency::details::ThreadScheduler *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  sub_18040CB9C(this);
  *(_QWORD *)this = &off_180687C10;
  *((_QWORD *)this + 1) = off_180687BF0;
  *((_QWORD *)this + 2) = off_180687BB8;
  *((_QWORD *)this + 3) = off_180687B70;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  sub_18020A168((__int64)this + 96, 1);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  return this;
}
