/*
 * XREFs of sub_1804304B0 @ 0x1804304B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_0 @ 0x180438A60 (--1UMSSchedulerProxy@details@Concurrency@@QEAA@XZ_0.c)
 */

Concurrency::details::UMSSchedulerProxy *__fastcall sub_1804304B0(Concurrency::details::UMSSchedulerProxy *a1, char a2)
{
  Concurrency::details::UMSSchedulerProxy::~UMSSchedulerProxy(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
