/*
 * XREFs of ??0ThreadScheduler@details@Concurrency@@QEAA@AEBVSchedulerPolicy@2@@Z_1 @ 0x1802BE228
 * Callers:
 *     sub_1802BDA08 @ 0x1802BDA08 (sub_1802BDA08.c)
 * Callees:
 *     sub_1802BE478 @ 0x1802BE478 (sub_1802BE478.c)
 */

// Hidden C++ exception states: #wind=1
RTL_SRWLOCK *__fastcall Concurrency::details::ThreadScheduler::ThreadScheduler(
        RTL_SRWLOCK *this,
        const struct Concurrency::SchedulerPolicy *a2)
{
  sub_1802BE478(this);
  this->Ptr = &off_18066D2D8;
  this[1].Ptr = off_18066D1B0;
  this[2].Ptr = off_18066D2A0;
  this[3].Ptr = off_18066D418;
  InitializeSRWLock(this + 8);
  this[9].Ptr = 0LL;
  this[10].Ptr = 0LL;
  this[11].Ptr = 0LL;
  BYTE5(this[12].Ptr) = 0;
  return this;
}
