/*
 * XREFs of RssQueueUpdateAllAdapters @ 0x1C0219E48
 * Callers:
 *     RssControlSetGlobalConfig @ 0x1C01F9160 (RssControlSetGlobalConfig.c)
 * Callees:
 *     RssQueueGlobalWorkItemUnderLock @ 0x1C0219DAC (RssQueueGlobalWorkItemUnderLock.c)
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
