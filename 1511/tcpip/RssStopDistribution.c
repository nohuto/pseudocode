/*
 * XREFs of RssStopDistribution @ 0x1C01E7EE0
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 RssStopDistribution()
{
  if ( RssNumaStaticCommit )
  {
    ExFreePoolWithTag(RssNumaStaticCommit, 0x70737352u);
    RssNumaStaticCommit = 0LL;
  }
  if ( RssNumaCommit )
  {
    ExFreePoolWithTag(RssNumaCommit, 0x70737352u);
    RssNumaCommit = 0LL;
  }
  if ( RssNumaNodeAffinity )
  {
    ExFreePoolWithTag(RssNumaNodeAffinity, 0x70737352u);
    RssNumaNodeAffinity = 0LL;
  }
  if ( RssProcessorBusyArray )
  {
    ExFreePoolWithTag(RssProcessorBusyArray, 0x70737352u);
    RssProcessorBusyArray = 0LL;
  }
  if ( RssProcessors )
  {
    ExFreePoolWithTag(RssProcessors, 0x70737352u);
    RssProcessors = 0LL;
  }
  if ( qword_1C01BA3C8 )
  {
    NetioShutdownWorkQueue(&RssWorkQueue);
    memset(&RssWorkQueue, 0, 0x30uLL);
  }
  return (unsigned int)_InterlockedExchangeAdd(&RssStartedModules, 0xFFFFFFF8);
}
