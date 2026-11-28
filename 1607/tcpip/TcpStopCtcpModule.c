/*
 * XREFs of TcpStopCtcpModule @ 0x1C0133210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopCtcpModule()
{
  __int64 result; // rax

  NmrDeregisterProvider(CcmProviderHandle);
  NmrWaitForProviderDeregisterComplete(CcmProviderHandle);
  result = FsbDestroyPool(CTcpRttTrackingPool);
  TcpStartedModules &= ~0x2000000uLL;
  return result;
}
