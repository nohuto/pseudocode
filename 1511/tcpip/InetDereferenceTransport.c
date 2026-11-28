/*
 * XREFs of InetDereferenceTransport @ 0x1C01276D8
 * Callers:
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0067210 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0068020 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C0095430 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0095660 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C01162D0 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C01278D0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C012D900 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C012FE00 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01861A8 (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C0187630 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01876EC (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C018771C (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01877C4 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C0187868 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C0113A10 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
