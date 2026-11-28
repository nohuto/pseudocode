/*
 * XREFs of InetDereferenceTransport @ 0x1C0132828
 * Callers:
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00AC9A0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C00ADA30 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C011FD60 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C0132A40 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C013B1D0 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C013D5A0 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C01B1BBC (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01B3798 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01B383C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01B3874 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01B3940 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01B3A84 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C011C774 (TcpngpDereferenceDriver.c)
 */

__int64 __fastcall InetDereferenceTransport(volatile signed __int32 *a1)
{
  unsigned __int32 v1; // ebx

  if ( !*a1 )
    KeBugCheck(0x1Cu);
  v1 = _InterlockedDecrement(a1);
  if ( !v1 )
    TcpngpDereferenceDriver();
  return v1;
}
