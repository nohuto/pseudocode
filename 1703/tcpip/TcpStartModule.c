/*
 * XREFs of TcpStartModule @ 0x1C00AED10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C01DFA3A = 20971800;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 32LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    _InterlockedExchangeAdd(&TcpngStartedModules, 1u);
  return result;
}
