/*
 * XREFs of CarAcquireCacheAwareReference @ 0x1C001BC6C
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppResolveNeighbor @ 0x1C0012D24 (IppResolveNeighbor.c)
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 *     IppCopyPacket @ 0x1C001B5EC (IppCopyPacket.c)
 *     IppInspectQueryRealNextHopInterface @ 0x1C001DFD0 (IppInspectQueryRealNextHopInterface.c)
 *     IppGetNeighborSolicitationSource @ 0x1C0021C70 (IppGetNeighborSolicitationSource.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppAddressSetTimeout @ 0x1C0024630 (IppAddressSetTimeout.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     TcpContinueCreateAndConnect @ 0x1C006F9CC (TcpContinueCreateAndConnect.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     WfpAleAuthorizeConnect @ 0x1C0073774 (WfpAleAuthorizeConnect.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 *     InetInitializeSs @ 0x1C00879FC (InetInitializeSs.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     IppCreateUnicastRoute @ 0x1C0090E68 (IppCreateUnicastRoute.c)
 *     IppFindOrCreateLocalUnspecifiedAddress @ 0x1C0094C18 (IppFindOrCreateLocalUnspecifiedAddress.c)
 *     IppScheduleWolWorkItem @ 0x1C009666C (IppScheduleWolWorkItem.c)
 *     IppCommitSetAllLocalAddressParameters @ 0x1C00A1780 (IppCommitSetAllLocalAddressParameters.c)
 *     OlmReferenceAfInfo @ 0x1C00A3180 (OlmReferenceAfInfo.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppFindNextHopForOnLinkDest @ 0x1C00A3964 (IppFindNextHopForOnLinkDest.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00A7990 (IppFindOrCreateLocalAddress.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00A8154 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppJoinGroupAtFl @ 0x1C00A8B08 (IppJoinGroupAtFl.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppAddAutoConfiguredRoutesForAddress @ 0x1C00A9CB4 (IppAddAutoConfiguredRoutesForAddress.c)
 *     IppNotifyAddressChange @ 0x1C00AAD04 (IppNotifyAddressChange.c)
 *     IppFindLinkLocalUnicastAddress @ 0x1C00AB2E8 (IppFindLinkLocalUnicastAddress.c)
 *     IppScheduleActiveReferenceProcessing @ 0x1C00AB36C (IppScheduleActiveReferenceProcessing.c)
 *     InetCreateAf @ 0x1C00ACCD8 (InetCreateAf.c)
 *     IppDeleteAutoConfiguredRoutesForAddress @ 0x1C00B0694 (IppDeleteAutoConfiguredRoutesForAddress.c)
 *     IppFindLocalAddress @ 0x1C00B0ACC (IppFindLocalAddress.c)
 *     IppInspectReferenceLocalAddress @ 0x1C00B0B60 (IppInspectReferenceLocalAddress.c)
 *     IppResetAllMulticastGroups @ 0x1C00B291C (IppResetAllMulticastGroups.c)
 *     IppFindMulticastAddressOnInterfaceUnderLock @ 0x1C00B2DC4 (IppFindMulticastAddressOnInterfaceUnderLock.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     TcpGetTcbConnectionParameters @ 0x1C0119C94 (TcpGetTcbConnectionParameters.c)
 *     TcpCreateSynTcb @ 0x1C0129494 (TcpCreateSynTcb.c)
 *     IppReferenceAddressPrimitive @ 0x1C0159AB8 (IppReferenceAddressPrimitive.c)
 *     IppAddQualifiedRouteAndNextHop @ 0x1C015EC14 (IppAddQualifiedRouteAndNextHop.c)
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
 *     IppGetNextHopFromForwardPathUnderLock @ 0x1C015FB78 (IppGetNextHopFromForwardPathUnderLock.c)
 *     IpNlpGetLocalAddressFromNextHop @ 0x1C0163D40 (IpNlpGetLocalAddressFromNextHop.c)
 *     IppFindOrCreateLocalEphemeralAddressUnderLock @ 0x1C01649A8 (IppFindOrCreateLocalEphemeralAddressUnderLock.c)
 *     IppPendPacket @ 0x1C016633C (IppPendPacket.c)
 *     IpIpsProviderPendPackets @ 0x1C016BB80 (IpIpsProviderPendPackets.c)
 *     IpIpsProviderReferenceNextHop @ 0x1C016BED0 (IpIpsProviderReferenceNextHop.c)
 *     Ipv4pReceiveRoutingHeader @ 0x1C017E850 (Ipv4pReceiveRoutingHeader.c)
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
