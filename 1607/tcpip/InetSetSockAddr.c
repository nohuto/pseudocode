/*
 * XREFs of InetSetSockAddr @ 0x1C0028F7C
 * Callers:
 *     UdpNlClientReceiveControlMessage @ 0x1C0028930 (UdpNlClientReceiveControlMessage.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     UdpBeginMessageIndication @ 0x1C0038470 (UdpBeginMessageIndication.c)
 *     TcpMatchReceive @ 0x1C0042230 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0042C80 (TcpTcbReceive.c)
 *     TcpIoControlTcb @ 0x1C005DBFC (TcpIoControlTcb.c)
 *     InetInspectReceiveDiscard @ 0x1C0078E90 (InetInspectReceiveDiscard.c)
 *     UdpEnumerateEndpoints @ 0x1C007A72C (UdpEnumerateEndpoints.c)
 *     RawBeginMessageIndication @ 0x1C00815E8 (RawBeginMessageIndication.c)
 *     RawIoControlEndpoint @ 0x1C008271C (RawIoControlEndpoint.c)
 *     TcpIoControlListener @ 0x1C0084068 (TcpIoControlListener.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C0124464 (TcpInspectConnectionOnListener.c)
 *     TcpLogPacketDiscard @ 0x1C0132350 (TcpLogPacketDiscard.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C00575D4 (IN6_IS_ADDR_LOOPBACK.c)
 *     Ipv6UnicastAddressScope @ 0x1C0057610 (Ipv6UnicastAddressScope.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C0092468 (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, unsigned int a5, unsigned __int16 a6)
{
  int v6; // eax
  __int64 result; // rax
  const IN6_ADDR *v8; // r11
  __int128 v9; // xmm0
  int v10; // r8d
  __int64 v11; // r10

  if ( a1 == 23 )
  {
    if ( a2 )
    {
      return IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
    }
    else
    {
      *(_DWORD *)(a3 + 4) = 0;
      v8 = (const IN6_ADDR *)(a3 + 8);
      *(_WORD *)a3 = 23;
      *(_WORD *)(a3 + 2) = a6;
      v9 = *a4;
      *(_DWORD *)(a3 + 24) = a5;
      *(_OWORD *)(a3 + 8) = v9;
      if ( *(_BYTE *)(a3 + 8) != 0xFF )
        Ipv6UnicastAddressScope(a3 + 8);
      if ( IN6_IS_ADDR_LOOPBACK(v8) || v10 == 14 )
        *(_DWORD *)(v11 + 24) = 0;
      result = *(_DWORD *)(v11 + 24) >> 28;
      if ( (_DWORD)result == v10 )
        *(_DWORD *)(v11 + 24) &= 0xFFFFFFFu;
    }
  }
  else
  {
    v6 = *(_DWORD *)a4;
    *(_WORD *)a3 = 2;
    *(_DWORD *)(a3 + 4) = v6;
    result = 0LL;
    *(_WORD *)(a3 + 2) = a6;
    *(_QWORD *)(a3 + 8) = 0LL;
  }
  return result;
}
