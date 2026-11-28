/*
 * XREFs of RssStopControlModule @ 0x1C01E8A20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssStopControlModule()
{
  if ( RssBindingWorkQueueInitialized )
  {
    NetioShutdownWorkQueue(&RssBindingWorkQueue);
    RssBindingWorkQueueInitialized = 0;
  }
  if ( RssControlProviderHandle )
  {
    NmrDeregisterProvider(RssControlProviderHandle);
    NmrWaitForProviderDeregisterComplete(RssControlProviderHandle);
    RssControlProviderHandle = 0LL;
  }
  if ( RssPagesLocked )
  {
    MmUnlockPagableImageSection(RssPageLockHandle);
    RssPagesLocked = 0;
  }
  return (unsigned int)_InterlockedExchangeAdd(&RssStartedModules, 0xFFFFFFFF);
}
