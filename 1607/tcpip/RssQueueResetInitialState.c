/*
 * XREFs of RssQueueResetInitialState @ 0x1C0219DDC
 * Callers:
 *     RssControlAddInterface @ 0x1C01EFC00 (RssControlAddInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x1C01F0090 (RssBindingWorkQueueRoutine.c)
 *     RssDeleteBinding @ 0x1C01F9248 (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0219DAC (RssQueueGlobalWorkItemUnderLock.c)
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
