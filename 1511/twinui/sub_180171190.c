/*
 * XREFs of sub_180171190 @ 0x180171190
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180171190(__int64 a1)
{
  return Concurrency::details::SchedulerProxy::GetNumBorrowedCores((Concurrency::details::SchedulerProxy *)(a1 - 8));
}
