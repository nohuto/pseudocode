/*
 * XREFs of RssStopActivityModule @ 0x1C019DFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssStopActivityModule()
{
  NmrDeregisterProvider(RssActivityProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssActivityProviderHandle);
  return (unsigned int)_InterlockedExchangeAdd(&RssStartedModules, 0xFFFFFFFC);
}
