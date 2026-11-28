/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C001457C
 * Callers:
 *     AleTerminateTcpConnection @ 0x1C0004138 (AleTerminateTcpConnection.c)
 *     NetioAddressChangeCallBack @ 0x1C0014880 (NetioAddressChangeCallBack.c)
 *     IppDadComplete @ 0x1C00163A4 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00164E0 (IppNotifyAddressChange.c)
 *     IppInsertNeighbor @ 0x1C0018980 (IppInsertNeighbor.c)
 *     IppTraceDadStateChangeEvent @ 0x1C0018D88 (IppTraceDadStateChangeEvent.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppTraceNeighborChangeNotificationEvent @ 0x1C001A92C (IppTraceNeighborChangeNotificationEvent.c)
 *     IppSendControl @ 0x1C002901C (IppSendControl.c)
 *     TcpTraceConnectionSummary @ 0x1C0031E1C (TcpTraceConnectionSummary.c)
 *     TcpShutdownTcb @ 0x1C0033584 (TcpShutdownTcb.c)
 *     WfpAleInsertRemoteEndpoint @ 0x1C0038CA8 (WfpAleInsertRemoteEndpoint.c)
 *     UdpCloseEndpoint @ 0x1C003A570 (UdpCloseEndpoint.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C006420C (IppRemoveLocalAddressUnderLock.c)
 *     UdpReceiveControlMessages @ 0x1C006A210 (UdpReceiveControlMessages.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C006A760 (Icmpv4ReceiveDatagrams.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C008B410 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0090DB4 (WfpAlepDeleteEntryFromTable.c)
 *     LruCleanupDpcRoutine @ 0x1C00942B0 (LruCleanupDpcRoutine.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     TcpEnumerateConnections @ 0x1C00A4000 (TcpEnumerateConnections.c)
 *     TcpRemoveTcbTuple @ 0x1C00A9BEC (TcpRemoveTcbTuple.c)
 *     TcpConnectionRundown @ 0x1C00B5770 (TcpConnectionRundown.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011E29C (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C0126A44 (TcpSelectWildcardPort.c)
 *     TcpRemoveTimewaitTcbTuple @ 0x1C012F490 (TcpRemoveTimewaitTcbTuple.c)
 *     ProcessConnectedUdpRedirect @ 0x1C013F7E0 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C01411B0 (ProcessRedirectLayerForNonNativeTCP.c)
 *     IppTraceDisconnectInterface @ 0x1C0167DBC (IppTraceDisconnectInterface.c)
 *     IppGetAddressesFromRoute @ 0x1C016A280 (IppGetAddressesFromRoute.c)
 *     IppLogRouteBlockedEvent @ 0x1C016A980 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C016AE64 (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C016B01C (IppLogRouteSelectionEvent.c)
 *     IppLogSourceConstraint @ 0x1C016B2C0 (IppLogSourceConstraint.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C016B3F8 (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0173194 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C01732BC (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C01757EC (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C01758F4 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0182398 (IppTraceSourceAddressSelection.c)
 *     FillAddressEntry @ 0x1C01AE76C (FillAddressEntry.c)
 * Callees:
 *     IN6_UNCANONICALIZE_SCOPE_ID @ 0x1C0015720 (IN6_UNCANONICALIZE_SCOPE_ID.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, __int128 *a3, int a4, __int16 a5)
{
  __int128 v5; // xmm0
  __int64 result; // rax
  int v7; // eax

  if ( a1 == 23 )
  {
    *(_DWORD *)(a2 + 4) = 0;
    *(_WORD *)a2 = 23;
    *(_WORD *)(a2 + 2) = a5;
    v5 = *a3;
    *(_DWORD *)(a2 + 24) = a4;
    *(_OWORD *)(a2 + 8) = v5;
    return IN6_UNCANONICALIZE_SCOPE_ID();
  }
  else
  {
    v7 = *(_DWORD *)a3;
    *(_WORD *)a2 = 2;
    *(_DWORD *)(a2 + 4) = v7;
    result = 0LL;
    *(_WORD *)(a2 + 2) = a5;
    *(_QWORD *)(a2 + 8) = 0LL;
  }
  return result;
}
