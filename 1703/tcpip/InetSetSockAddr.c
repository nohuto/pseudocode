/*
 * XREFs of InetSetSockAddr @ 0x1C0003028
 * Callers:
 *     TcpIoControlListener @ 0x1C00013DC (TcpIoControlListener.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     TcpTcbReceive @ 0x1C0024D80 (TcpTcbReceive.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     UdpBeginMessageIndication @ 0x1C00323F0 (UdpBeginMessageIndication.c)
 *     InetInspectReceiveDiscard @ 0x1C005A284 (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C0077904 (TcpLogPacketDiscard.c)
 *     RawIoControlEndpoint @ 0x1C00A389C (RawIoControlEndpoint.c)
 *     RawBeginMessageIndication @ 0x1C00A6930 (RawBeginMessageIndication.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C0123908 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, unsigned int a5, unsigned __int16 a6)
{
  __int128 v6; // xmm0

  if ( a1 != 23 )
    return INETADDR_SETSOCKADDR(a1, a3, (_DWORD)a4, a5, a6);
  if ( a2 )
    return IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
  *(_DWORD *)(a3 + 4) = 0;
  *(_WORD *)a3 = 23;
  *(_WORD *)(a3 + 2) = a6;
  v6 = *a4;
  *(_DWORD *)(a3 + 24) = a5;
  *(_OWORD *)(a3 + 8) = v6;
  return IN6_UNCANONICALIZE_SCOPE_ID((IN6_ADDR *)(a3 + 8));
}
