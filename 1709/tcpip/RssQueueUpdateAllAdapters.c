/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1C0243088
 * Callers:
 *     RssControlSetGlobalConfig @ 0x1C0221D50 (RssControlSetGlobalConfig.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0242FD8 (RssQueueGlobalWorkItemUnderLock.c)
 */

void RssQueueUpdateAllAdapters()
{
  KIRQL v0; // al
  KIRQL v1; // bl

  v0 = KeAcquireSpinLockRaiseToDpc(&RssReassignmentLock);
  RssGlobalWorkItem |= 4u;
  v1 = v0;
  RssQueueGlobalWorkItemUnderLock();
  KeReleaseSpinLock(&RssReassignmentLock, v1);
}
