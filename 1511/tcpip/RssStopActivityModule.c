/*
 * XREFs of RssStopActivityModule @ 0x1C0185A00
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
