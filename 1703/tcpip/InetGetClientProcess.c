/*
 * XREFs of InetGetClientProcess @ 0x1C011B7E8
 * Callers:
 *     UdpCreateEndpoint @ 0x1C0011A7C (UdpCreateEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     TcpCreateEndpoint @ 0x1C0057CD4 (TcpCreateEndpoint.c)
 *     RawCreateEndpoint @ 0x1C00A9B8C (RawCreateEndpoint.c)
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
