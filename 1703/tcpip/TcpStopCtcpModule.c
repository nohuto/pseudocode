/*
 * XREFs of TcpStopCtcpModule @ 0x1C01312D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS TcpStopCtcpModule()
{
  NmrDeregisterProvider(CcmProviderHandle);
  NmrWaitForProviderDeregisterComplete(CcmProviderHandle);
  FsbDestroyPool(CTcpRttTrackingPool);
  _InterlockedExchangeAdd(&TcpStartedModules, 0xFE000000);
  NmrDeregisterProvider(CubicProviderHandle);
  return NmrWaitForProviderDeregisterComplete(CubicProviderHandle);
}
