/*
 * XREFs of TcpStopCallbackModule @ 0x1C0114720
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStopCallbackModule()
{
  if ( TcpTimerStarvationCallbackObject )
    ObfDereferenceObject(TcpTimerStarvationCallbackObject);
  if ( TcpCcbObject )
    ObfDereferenceObject(TcpCcbObject);
  return (unsigned int)_InterlockedExchangeAdd(&TcpStartedModules, 0xFFC00000);
}
