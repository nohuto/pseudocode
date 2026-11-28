/*
 * XREFs of sub_180454530 @ 0x180454530
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1 @ 0x180471790 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_1.c)
 */

Concurrency::details::UMSSchedulerProxy *__fastcall sub_180454530(Concurrency::details::UMSSchedulerProxy *a1, char a2)
{
  Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
