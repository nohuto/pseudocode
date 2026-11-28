/*
 * XREFs of RssQueueResetInitialState @ 0x1C022F050
 * Callers:
 *     RssBindingWorkQueueRoutine @ 0x1C0203B00 (RssBindingWorkQueueRoutine.c)
 *     RssControlAddInterface @ 0x1C0203E30 (RssControlAddInterface.c)
 *     RssDeleteBinding @ 0x1C020567C (RssDeleteBinding.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C022F018 (RssQueueGlobalWorkItemUnderLock.c)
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
