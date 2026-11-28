/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_4 @ 0x18040E178
 * Callers:
 *     sub_1804081D0 @ 0x1804081D0 (sub_1804081D0.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_18040CB08 @ 0x18040CB08 (sub_18040CB08.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::ThreadScheduler *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        Concurrency::details::ThreadScheduler *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  sub_18040CB08(this);
  *(_QWORD *)this = &off_180688150;
  *((_QWORD *)this + 1) = off_180685760;
  *((_QWORD *)this + 2) = off_180688118;
  *((_QWORD *)this + 3) = off_1806880D0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  sub_18020A168((__int64)this + 96, 1);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  return this;
}
