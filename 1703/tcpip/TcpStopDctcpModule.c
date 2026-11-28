/*
 * XREFs of TcpStopDctcpModule @ 0x1C0132330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopDctcpModule()
{
  NmrDeregisterProvider(DctcpProviderHandle);
  NmrWaitForProviderDeregisterComplete(DctcpProviderHandle);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xC0000000);
}
