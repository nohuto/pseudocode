/*
 * XREFs of RssQueueGlobalWorkItemUnderLock @ 0x1C0219DAC
 * Callers:
 *     RssQueueResetInitialState @ 0x1C0219DDC (RssQueueResetInitialState.c)
 *     RssQueueUpdateAllAdapters @ 0x1C0219E48 (RssQueueUpdateAllAdapters.c)
 * Callees:
 *     <none>
 */

double RssQueueGlobalWorkItemUnderLock()
{
  double result; // xmm0_8

  if ( (RssGlobalWorkItem & 1) == 0 )
  {
    RssGlobalWorkItem |= 1u;
    return NetioInsertWorkQueue(&RssWorkQueue, &RssGlobalWorkQueueEntry);
  }
  return result;
}
