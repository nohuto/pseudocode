/*
 * XREFs of INETADDR_SETSOCKADDR @ 0x1C0087E74
 * Callers:
 *     TcpShutdownTimeWaitTcb @ 0x1C00034A8 (TcpShutdownTimeWaitTcb.c)
 *     TcpShutdownTcb @ 0x1C000AED0 (TcpShutdownTcb.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     IppSendControl @ 0x1C00166DC (IppSendControl.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 *     Icmpv4ReceiveDatagrams @ 0x1C002A120 (Icmpv4ReceiveDatagrams.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C006F0B0 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     FillAddressEntry @ 0x1C0087C18 (FillAddressEntry.c)
 *     TcpEnumerateConnections @ 0x1C0087EC0 (TcpEnumerateConnections.c)
 *     TcpConnectionRundown @ 0x1C008FB7C (TcpConnectionRundown.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppDadComplete @ 0x1C00AAB28 (IppDadComplete.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppRemoveLocalAddressUnderLock @ 0x1C00B043C (IppRemoveLocalAddressUnderLock.c)
 *     TcpRemoveTcbTuple @ 0x1C00C0B88 (TcpRemoveTcbTuple.c)
 *     TcpEnumerateBoundEndpoints @ 0x1C011939C (TcpEnumerateBoundEndpoints.c)
 *     TcpSelectWildcardPort @ 0x1C0120EA0 (TcpSelectWildcardPort.c)
 *     TcpTraceConnectionSummary @ 0x1C0121A60 (TcpTraceConnectionSummary.c)
 *     TcpTraceAssociateNameResEvent @ 0x1C012AD20 (TcpTraceAssociateNameResEvent.c)
 *     ProcessConnectedUdpRedirect @ 0x1C0139BF4 (ProcessConnectedUdpRedirect.c)
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 *     AleTerminateTcpConnection @ 0x1C0144A60 (AleTerminateTcpConnection.c)
 *     IppLogRouteBlockedEvent @ 0x1C015FF34 (IppLogRouteBlockedEvent.c)
 *     IppLogRouteLookupEvent @ 0x1C01604CC (IppLogRouteLookupEvent.c)
 *     IppLogRouteSelectionEvent @ 0x1C0160678 (IppLogRouteSelectionEvent.c)
 *     IppLogSrcAddrLookupEvent @ 0x1C01609AC (IppLogSrcAddrLookupEvent.c)
 *     IppTraceNeighborDiscovery @ 0x1C0163374 (IppTraceNeighborDiscovery.c)
 *     IppTraceNeighborState @ 0x1C0163494 (IppTraceNeighborState.c)
 *     IppTraceWolAddress @ 0x1C0165358 (IppTraceWolAddress.c)
 *     IppTraceWolContext @ 0x1C0165454 (IppTraceWolContext.c)
 *     IppTraceSourceAddressSelection @ 0x1C0172514 (IppTraceSourceAddressSelection.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 * Callees:
 *     IN6ADDR_SETSOCKADDR @ 0x1C0088880 (IN6ADDR_SETSOCKADDR.c)
 */

__int64 __fastcall INETADDR_SETSOCKADDR(__int16 a1, __int64 a2, int *a3, unsigned int a4, unsigned __int16 a5)
{
  __int64 result; // rax
  int v6; // eax

  if ( a1 == 23 )
    return IN6ADDR_SETSOCKADDR(a2, a3, a4, a5);
  v6 = *a3;
  *(_WORD *)a2 = 2;
  *(_DWORD *)(a2 + 4) = v6;
  result = 0LL;
  *(_WORD *)(a2 + 2) = a5;
  *(_QWORD *)(a2 + 8) = 0LL;
  return result;
}
