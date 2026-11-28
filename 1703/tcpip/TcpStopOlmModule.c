/*
 * XREFs of TcpStopOlmModule @ 0x1C0126460
 * Callers:
 *     <none>
 * Callees:
 *     InetReleaseFsbPool @ 0x1C011743C (InetReleaseFsbPool.c)
 */

__int64 TcpStopOlmModule()
{
  ExFreePoolWithTag(OlmInterfaceHistory, 0);
  NmrDeregisterClient(OlmRssControlBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssControlBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssControlRundown);
  NmrDeregisterClient(OlmRssHashBindingHandle);
  NmrWaitForClientDeregisterComplete(OlmRssHashBindingHandle);
  ExFreeCacheAwareRundownProtection(OlmRssHashRundown);
  IoFreeWorkItem(OlmDropRateWorkItem);
  NetioShutdownWorkQueue(&OlmWorkQueue);
  InetReleaseFsbPool(ConnectionBlockPool);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFFFF000);
}
