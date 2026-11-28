/*
 * XREFs of TcpStartModule @ 0x1C00ADC00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C01B645A = 20971792;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 29LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 1u);
  return result;
}
