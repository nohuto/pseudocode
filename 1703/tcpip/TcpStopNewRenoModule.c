/*
 * XREFs of TcpStopNewRenoModule @ 0x1C01321C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopNewRenoModule()
{
  NmrDeregisterProvider(NewRenoProviderHandle);
  NmrWaitForProviderDeregisterComplete(NewRenoProviderHandle);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xE0000000);
}
