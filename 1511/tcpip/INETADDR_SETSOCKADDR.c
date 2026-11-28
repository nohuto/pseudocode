/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C005D9F8
 * Callers:
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     TcpLastAckToClosedStateTcb @ 0x1C0059590 (TcpLastAckToClosedStateTcb.c)
 *     TcpShutdownTcb @ 0x1C005A740 (TcpShutdownTcb.c)
 *     TcpShutdownTimeWaitTcb @ 0x1C005CFCC (TcpShutdownTimeWaitTcb.c)
 *     InetSetSockAddr @ 0x1C005D218 (InetSetSockAddr.c)
 *     AleTerminateTcpConnection @ 0x1C007FA44 (AleTerminateTcpConnection.c)
 *     UdpEnumerateEndpoints @ 0x1C007FCBC (UdpEnumerateEndpoints.c)
 *     FillAddressEntry @ 0x1C0085104 (FillAddressEntry.c)
 *     IppDadComplete @ 0x1C0086BEC (IppDadComplete.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C008F068 (IppRemoveLocalAddressUnderLock.c)
 *     TcpEnumerateConnections @ 0x1C0097860 (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C00A4C9C (TcpConnectionRundown.c)
 *     TcpRemoveTcbTuple @ 0x1C00B93D8 (TcpRemoveTcbTuple.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011493C (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C011B338 (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C011BB78 (TcpTraceConnectionSummary.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0131B80 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C0132A30 (ProcessRedirectLayerForNonNativeTCP.c)
 *     IppTraceNeighborDiscovery @ 0x1C0158538 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0158658 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C0159CC8 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0159DC8 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0165C18 (IppTraceSourceAddressSelection.c)
 * Callees:
 *     IN6_IS_ADDR_LOOPBACK @ 0x1C005FA88 (IN6_IS_ADDR_LOOPBACK.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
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
