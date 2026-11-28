/*
 * XREFs of TcpStopCcmClientModule @ 0x1C0131430
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopCcmClientModule()
{
  NmrDeregisterClient(CcmClientHandle);
  NmrWaitForClientDeregisterComplete(CcmClientHandle);
  CcmClientHandle = 0LL;
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFF000000);
}
