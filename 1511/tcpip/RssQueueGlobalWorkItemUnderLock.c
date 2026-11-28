/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0208DD8
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0208E08 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0208E74 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

char RssQueueGlobalWorkItemUnderLock()
{
  char result; // al

  result = RssGlobalWorkItem;
  if ( (RssGlobalWorkItem & 1) == 0 )
  {
    RssGlobalWorkItem |= 1u;
    return NetioInsertWorkQueue(&RssWorkQueue, &RssGlobalWorkQueueEntry);
  }
  return result;
}
