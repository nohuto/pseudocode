/*
 * XREFs of InetDereferenceTransport @ 0x1C012DF80
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C0090200 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0090650 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C011AF20 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C012E040 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C0135D00 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0137E20 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C0195984 (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C0196F50 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C019704C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C019707C (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C0197124 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01971C8 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C0118210 (TcpngpDereferenceDriver.c)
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
