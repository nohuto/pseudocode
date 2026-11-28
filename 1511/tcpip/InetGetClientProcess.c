/*
 * XREFs of InetGetClientProcess @ 0x1C00058C4
 * Callers:
 *     UdpTlProviderEndpoint @ 0x1C0006AF0 (UdpTlProviderEndpoint.c)
 *     TcpTlProviderEndpoint @ 0x1C0007060 (TcpTlProviderEndpoint.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 *     RawCreateEndpoint @ 0x1C00A7EA8 (RawCreateEndpoint.c)
 *     UdpCreateEndpoint @ 0x1C012E3C4 (UdpCreateEndpoint.c)
 * Callees:
 *     <none>
 */

__int64 InetGetClientProcess()
{
  if ( (unsigned int)KeIsExecutingDpc() )
    return TcpipSystemProcess;
  else
    return PsGetCurrentProcess();
}
