/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0242FD8
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0243010 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0243088 (RssQueueUpdateAllAdapters.c)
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
