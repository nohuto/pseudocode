/*
 * XREFs of TcpStartModule @ 0x1C0098500
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C01CA90A = 20971800;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 33LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
