/*
 * XREFs of sub_180292940 @ 0x180292940
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ @ 0x180292810 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ.c)
 */

Concurrency::details::UMSSchedulerProxy *__fastcall sub_180292940(Concurrency::details::UMSSchedulerProxy *a1, char a2)
{
  Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
