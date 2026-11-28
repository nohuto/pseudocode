/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1C022F0C8
 * Callers:
 *     RssControlSetGlobalConfig @ 0x1C020EAC0 (RssControlSetGlobalConfig.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C022F018 (RssQueueGlobalWorkItemUnderLock.c)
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
