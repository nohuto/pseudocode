/*
 * XREFs of InetSetSockAddr @ 0x1C0015694
 * Callers:
 *     RawIoControlEndpoint @ 0x1C0011D7C (RawIoControlEndpoint.c)
 *     TcpIoControlListener @ 0x1C0011EB0 (TcpIoControlListener.c)
 *     RawBeginMessageIndication @ 0x1C00145DC (RawBeginMessageIndication.c)
 *     TcpMatchReceive @ 0x1C004B1A0 (TcpMatchReceive.c)
 *     TcpTcbReceive @ 0x1C0054FF0 (TcpTcbReceive.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     InetInspectReceiveDiscard @ 0x1C009F81C (InetInspectReceiveDiscard.c)
 *     TcpLogPacketDiscard @ 0x1C00AAB6C (TcpLogPacketDiscard.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpInspectConnectionOnListener @ 0x1C0128C10 (TcpInspectConnectionOnListener.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 *     IN6ADDR_SETV4MAPPED @ 0x1C009D038 (IN6ADDR_SETV4MAPPED.c)
 */

__int64 __fastcall InetSetSockAddr(__int16 a1, char a2, __int64 a3, __int128 *a4, unsigned int a5, unsigned __int16 a6)
{
  int v6; // eax
  __int64 result; // rax
  __int128 v8; // xmm0

  if ( a1 == 23 )
  {
    if ( a2 )
    {
      return IN6ADDR_SETV4MAPPED(a3, a4, a5, a6);
    }
    else
    {
      *(_DWORD *)(a3 + 4) = 0;
      *(_WORD *)a3 = 23;
      *(_WORD *)(a3 + 2) = a6;
      v8 = *a4;
      *(_DWORD *)(a3 + 24) = a5;
      *(_OWORD *)(a3 + 8) = v8;
      return IN6_UNCANONICALIZE_SCOPE_ID(a3 + 8, a3 + 24);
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
