/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C022F018
 * Callers:
 *     RssQueueResetInitialState @ 0x1C022F050 (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C022F0C8 (RssQueueUpdateAllAdapters.c)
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
