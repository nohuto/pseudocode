/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_2 @ 0x1802BE870
 * Callers:
 *     sub_1802BDBF8 @ 0x1802BDBF8 (sub_1802BDBF8.c)
 * Callees:
 *     sub_18020A168 @ 0x18020A168 (sub_18020A168.c)
 *     sub_1802BE50C @ 0x1802BE50C (sub_1802BE50C.c)
 */

// Hidden C++ exception states: #wind=1
Concurrency::details::ThreadScheduler *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        Concurrency::details::ThreadScheduler *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  sub_1802BE50C(this);
  *(_QWORD *)this = &off_18066CF08;
  *((_QWORD *)this + 1) = off_18066D020;
  *((_QWORD *)this + 2) = off_18066CFE8;
  *((_QWORD *)this + 3) = off_18066CFA0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_QWORD *)this + 10) = 0LL;
  sub_18020A168((__int64)this + 96, 1);
  *((_DWORD *)this + 28) = 0;
  *((_DWORD *)this + 30) = 0;
  return this;
}
