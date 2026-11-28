/*
 * XREFs of InetDereferenceTransport @ 0x1C012C224
 * Callers:
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpStartInetModule @ 0x1C00985D0 (TcpStartInetModule.c)
 *     UdpStartInetModule @ 0x1C0099430 (UdpStartInetModule.c)
 *     TcpStopInetModule @ 0x1C01194F0 (TcpStopInetModule.c)
 *     TcpNotifyRetransmitTimeoutAtPassive @ 0x1C012C2F0 (TcpNotifyRetransmitTimeoutAtPassive.c)
 *     UdpStopInetModule @ 0x1C0134320 (UdpStopInetModule.c)
 *     RawStopInetModule @ 0x1C0136650 (RawStopInetModule.c)
 *     InetCleanupAf @ 0x1C019F3FC (InetCleanupAf.c)
 *     InetStopNsiProvider @ 0x1C01A0EA8 (InetStopNsiProvider.c)
 *     InetStopNlClientTransport @ 0x1C01A0F5C (InetStopNlClientTransport.c)
 *     InetStopTlProviderTransport @ 0x1C01A0F94 (InetStopTlProviderTransport.c)
 *     InetCleanupClient @ 0x1C01A1060 (InetCleanupClient.c)
 *     InetStopQoS @ 0x1C01A1124 (InetStopQoS.c)
 * Callees:
 *     TcpngpDereferenceDriver @ 0x1C01169B0 (TcpngpDereferenceDriver.c)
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
