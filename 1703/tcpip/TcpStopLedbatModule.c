/*
 * XREFs of TcpStopLedbatModule @ 0x1C01326B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopLedbatModule()
{
  NmrDeregisterProvider(LedbatProviderHandle);
  NmrWaitForProviderDeregisterComplete(LedbatProviderHandle);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0x80000000);
}
