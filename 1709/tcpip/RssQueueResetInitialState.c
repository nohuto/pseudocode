/*
 * XREFs of RssQueueResetInitialState @ 0x1C0243010
 * Callers:
 *     RssDeleteBinding @ 0x1C0216168 (RssDeleteBinding.c)
 *     RssControlAddInterface @ 0x1C0216540 (RssControlAddInterface.c)
 *     RssBindingWorkQueueRoutine @ 0x1C0216A20 (RssBindingWorkQueueRoutine.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0242FD8 (RssQueueGlobalWorkItemUnderLock.c)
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
