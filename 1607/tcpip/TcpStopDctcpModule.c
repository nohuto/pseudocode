/*
 * XREFs of TcpStopDctcpModule @ 0x1C0133BE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS TcpStopDctcpModule()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(DctcpProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(DctcpProviderHandle);
  TcpStartedModules &= ~0x40000000uLL;
  return result;
}
