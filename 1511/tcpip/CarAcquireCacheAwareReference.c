/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C007A8BC
 * Callers:
 *     InetInitializeSs @ 0x1C0007000 (InetInitializeSs.c)
 *     WfpAleAuthorizeConnect @ 0x1C001D06C (WfpAleAuthorizeConnect.c)
 *     TcpCreateAndConnectTcbWorkQueueRoutine @ 0x1C001D910 (TcpCreateAndConnectTcbWorkQueueRoutine.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppResetMulticastTimer @ 0x1C002A52C (IppResetMulticastTimer.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C0061CCC (Ipv6pHandleNeighborSolicitation.c)
 *     IppAddressSetTimeout @ 0x1C0063668 (IppAddressSetTimeout.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0064608 (IppGetNeighborSolicitationSource.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppAllocatePathUnderLock @ 0x1C0079D08 (IppAllocatePathUnderLock.c)
 *     IppCopyPacket @ 0x1C007A3BC (IppCopyPacket.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C007BA70 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C007DEE4 (IppInspectQueryRealNextHopInterface.c)
 *     IppFindOrCreateLocalAddress @ 0x1C0087124 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0087650 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C0087E24 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C0088D44 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C008913C (IppNotifyAddressChange.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C0089538 (IppFindLinkLocalUnicastAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C0089D94 (IppScheduleActiveReferenceProcessing.c)
 *     InetCreateAf @ 0x1C008B8E8 (InetCreateAf.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C008C838 (IppCommitSetAllLocalAddressParameters.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C008F2A8 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppPendPacket @ 0x1C0098E00 (IppPendPacket.c)
 *     OlmReferenceAfInfo @ 0x1C009DEC8 (OlmReferenceAfInfo.c)
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     IppResetAllMulticastGroups @ 0x1C00A1A3C (IppResetAllMulticastGroups.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00A4A14 (IppInspectReferenceLocalAddress.c)
 *     IppFindLocalAddress @ 0x1C00A4A90 (IppFindLocalAddress.c)
 *     IppCreateUnicastRoute @ 0x1C00A4D80 (IppCreateUnicastRoute.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C00AA35C (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C00AB608 (IppScheduleWolWorkItem.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     TcpGetTcbConnectionParameters @ 0x1C01151D8 (TcpGetTcbConnectionParameters.c)
 *     TcpContinueCreateAndConnect @ 0x1C01189B8 (TcpContinueCreateAndConnect.c)
 *     TcpCreateSynTcb @ 0x1C0123068 (TcpCreateSynTcb.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C0154D24 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C0155C1C (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0158E40 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01596D4 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IpIpsProviderPendPackets @ 0x1C015F510 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C015F7E0 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C0171700 (Ipv4pReceiveRoutingHeader.c)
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
