/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C000561C
 * Callers:
 *     InetSetSockAddr @ 0x1C0003028 (InetSetSockAddr.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C00033F0 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 *     UdpReceiveControlMessages @ 0x1C0005D10 (UdpReceiveControlMessages.c)
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C0042F10 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C0063758 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C0067250 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     IppSendControl @ 0x1C0072AF8 (IppSendControl.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0089D44 (IppTraceDadStateChangeEvent.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C008A548 (IppTraceNeighborChangeNotificationEvent.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppTraceAddressChangeNotificationEvent @ 0x1C008BAB8 (IppTraceAddressChangeNotificationEvent.c)
 *     IppDadComplete @ 0x1C0090298 (IppDadComplete.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C0092E30 (IppRemoveLocalAddressUnderLock.c)
 *     TcpConnectionRundown @ 0x1C00A4CAC (TcpConnectionRundown.c)
 *     FillAddressEntry @ 0x1C00A583C (FillAddressEntry.c)
 *     TcpCreateAndAcceptTcbComplete @ 0x1C00AF340 (TcpCreateAndAcceptTcbComplete.c)
 *     TcpRemoveTcbTuple @ 0x1C00BCAC0 (TcpRemoveTcbTuple.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C01178C0 (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C011F4CC (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0120168 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0138720 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0139658 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C014382C (AleTerminateTcpConnection.c)
 *     IppTraceDisconnectInterface @ 0x1C015D6E0 (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C0161E34 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C0162494 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C01629A0 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0162B54 (IppLogRouteSelectionEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C0162DF0 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0168230 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0168350 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C016A3BC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C016A4BC (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0177F04 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C000571C (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  const IN6_ADDR *v5; // r11
  __int128 v6; // xmm0
  const IN6_ADDR *v7; // rcx
  int v8; // r8d
  __int64 v9; // r10
  __int64 result; // rax
  __int128 v11; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    v5 = (const IN6_ADDR *)(a2 + 8);
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v6 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *(_OWORD *)(a2 + 8) = v6;
    if ( *(_BYTE *)(a2 + 8) != 0xFF )
    {
      v7 = (const IN6_ADDR *)(a2 + 8);
      if ( ((unsigned __int8)v5 & 1) != 0 )
      {
        v11 = v6;
        v7 = (const IN6_ADDR *)&v11;
      }
      if ( v7->u.Byte[0] != 0xFE || (v7->u.Byte[1] & 0xC0) != 0x80 )
        IN6_IS_ADDR_LOOPBACK(v7);
    }
    if ( IN6_IS_ADDR_LOOPBACK(v5) || v8 == 14 )
      *(_DWORD *)(v9 + 24) = 0;
    result = *(_DWORD *)(v9 + 24) >> 28;
    if ( (_DWORD)result == v8 )
      *(_DWORD *)(v9 + 24) &= 0xFFFFFFFu;
  }
  else
  {
    *(_DWORD *)(a2 + 4) = *(_DWORD *)a3;
    result = 0LL;
    *(_WORD *)a2 = 2;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
