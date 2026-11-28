/*
 * XREFs of TcpStartModule @ 0x1C00BAF80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 TcpStartModule()
{
  __int64 result; // rax

  dword_1C01F19EA = 20971800;
  result = RtlInvokeStartRoutines(&TcpStartStopRoutines, 33LL, &TcpStartedModules);
  if ( (int)result >= 0 )
    TcpngStartedModules |= 1uLL;
  return result;
}
