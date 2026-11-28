/*
 * XREFs of InetGetClientProcess @ 0x1C011D0A4
 * Callers:
 *     UdpCreateEndpoint @ 0x1C006A4F0 (UdpCreateEndpoint.c)
 *     TcpCreateEndpoint @ 0x1C006AB00 (TcpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C0092C98 (RawCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetGetClientProcess(__int64 a1)
{
  __int64 v1; // rcx

  if ( (unsigned int)KeIsExecutingDpc(a1) )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess(v1);
}
