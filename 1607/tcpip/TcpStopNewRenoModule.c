/*
 * XREFs of TcpStopNewRenoModule @ 0x1C01339F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

NTSTATUS TcpStopNewRenoModule()
{
  NTSTATUS result; // eax

  NmrDeregisterProvider(NewRenoProviderHandle);
  result = NmrWaitForProviderDeregisterComplete(NewRenoProviderHandle);
  TcpStartedModules &= ~0x20000000uLL;
  return result;
}
