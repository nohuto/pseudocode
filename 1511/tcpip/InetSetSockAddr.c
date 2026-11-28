/*
 * XREFs of InetSetSockAddr @ 0x1C005D218
 * Callers:
 *     TcpIoControlTcb @ 0x1C00201C4 (TcpIoControlTcb.c)
 *     TcpMatchReceive @ 0x1C003F5D0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0040060 (TcpTcbReceive.c)
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     TcpIoControlListener @ 0x1C007BF44 (TcpIoControlListener.c)
 *     InetInspectReceiveDiscard @ 0x1C007C104 (InetInspectReceiveDiscard.c)
 *     RawIoControlEndpoint @ 0x1C00A0414 (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C00A0A44 (RawBeginMessageIndication.c)
 *     UdpReceiveControlMessages @ 0x1C00B3ACC (UdpReceiveControlMessages.c)
 *     TcpLogPacketDiscard @ 0x1C00B623C (TcpLogPacketDiscard.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C011E0C8 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     IN6ADDR_SETV4MAPPED @ 0x1C005B700 (IN6ADDR_SETV4MAPPED.c)
 *     INETADDR_SETSOCKADDR @ 0x1C005D9F8 (INETADDR_SETSOCKADDR.c)
 */

void __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, const IN_ADDR *a4, int a5, __int16 a6)
{
  if ( a1 != 23 )
    goto LABEL_4;
  if ( !a2 )
  {
    a1 = 23;
LABEL_4:
    INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
    return;
  }
  IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
}
