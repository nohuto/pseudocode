/*
 * XREFs of ?GetNumBorrowedCores@SchedulerProxy@details@Concurrency@@QEBAIXZ @ 0x180171180
 * Callers:
 *     sub_180171190 @ 0x180171190 (sub_180171190.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Concurrency::details::SchedulerProxy::GetNumBorrowedCores(
        Concurrency::details::SchedulerProxy *this)
{
  return *((unsigned int *)this + 54);
}
