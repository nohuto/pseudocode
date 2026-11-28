/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C0076B64
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0002D68 (Ipv6pHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     WfpAleAuthorizeSend @ 0x1C000E34C (WfpAleAuthorizeSend.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003A260 (IpNlpReferenceLocalAddress.c)
 *     IpNlpQueryPathInfomation @ 0x1C0040B70 (IpNlpQueryPathInfomation.c)
 *     WfpAleAuthorizeConnect @ 0x1C00419A8 (WfpAleAuthorizeConnect.c)
 *     TcpContinueCreateAndConnect @ 0x1C0042AFC (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     InetInitializeSs @ 0x1C00477B8 (InetInitializeSs.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 *     IppAddressSetTimeout @ 0x1C0049888 (IppAddressSetTimeout.c)
 *     IppGetNextHopFromPathUnderLock @ 0x1C004C2B0 (IppGetNextHopFromPathUnderLock.c)
 *     IppGetNeighborSolicitationSource @ 0x1C004CF94 (IppGetNeighborSolicitationSource.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C006FCAC (IppInspectQueryRealNextHopInterface.c)
 *     IppResolveNeighbor @ 0x1C006FE30 (IppResolveNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     IppCopyPacket @ 0x1C0076200 (IppCopyPacket.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     OlmReferenceAfInfo @ 0x1C0086DE8 (OlmReferenceAfInfo.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00880D0 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0088148 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0088578 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C008B4D0 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C008B9D8 (IppNotifyAddressChange.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C008F9F8 (IppScheduleActiveReferenceProcessing.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C009020C (IppFindLinkLocalUnicastAddress.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C009171C (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00930A4 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00947C8 (IppFindNextHopForOnLinkDest.c)
 *     IppResetAllMulticastGroups @ 0x1C0094C98 (IppResetAllMulticastGroups.c)
 *     RawSendMessages @ 0x1C009684C (RawSendMessages.c)
 *     IppCreateUnicastRoute @ 0x1C00A55B0 (IppCreateUnicastRoute.c)
 *     InetCreateAf @ 0x1C00A5DF4 (InetCreateAf.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A8CFC (IppInspectReferenceLocalAddress.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AC3C8 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C00ACB68 (IppScheduleWolWorkItem.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00ACFF4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     IppPendPacket @ 0x1C00B5CB0 (IppPendPacket.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0118208 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0160ADC (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0162094 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0168C80 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindLocalAddress @ 0x1C016986C (IppFindLocalAddress.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01699C8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C0170D90 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C01710E0 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0184140 (Ipv4pReceiveRoutingHeader.c)
 * Callees:
 *     <none>
 */

signed __int64 __fastcall CarAcquireCacheAwareReference(__int64 a1, int a2)
{
  unsigned __int64 v2; // rdx
  signed __int64 result; // rax

  v2 = (unsigned int)(2 * a2);
  result = _InterlockedExchangeAdd64(
             (volatile signed __int64 *)(*(_QWORD *)a1
                                       + (unsigned int)(*(_DWORD *)(a1 + 16)
                                                      * (HIDWORD(KeGetPcr()[1].LockArray) % *(_DWORD *)(a1 + 20)))),
             v2);
  if ( (result & 1) != 0 )
    _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 24), v2);
  return result;
}
