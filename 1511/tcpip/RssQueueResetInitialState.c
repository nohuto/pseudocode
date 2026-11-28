/*
 * XREFs of RssQueueResetInitialState @ 0x1C0208E08
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C01DDA40 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C01DE010 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C01E81F0 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0208DD8 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueResetInitialState()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 2u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
