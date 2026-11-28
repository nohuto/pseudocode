/*
 * XREFs of RssStopHashModule @ 0x1C01E8C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 RssStopHashModule()
{
  NmrDeregisterProvider(RssHashProviderHandle);
  NmrWaitForProviderDeregisterComplete(RssHashProviderHandle);
  ExFreePoolWithTag(RssHashDacl, 0x67737352u);
  return (unsigned int)_InterlockedExchangeAdd(&RssStartedModules, 0xFFFFFFFE);
}
