/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C
 * Callers:
 *     RawReceiveDatagrams @ 0x1C0014960 (RawReceiveDatagrams.c)
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     IppTimeout @ 0x1C00236F0 (IppTimeout.c)
 *     IppNeighborSetTimeout @ 0x1C0025C6C (IppNeighborSetTimeout.c)
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     TlShimCacheMatchedFilterList @ 0x1C0077F4C (TlShimCacheMatchedFilterList.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C0080FD0 (RawBindEndpointRequestInspectComplete.c)
 *     RawSendMessages @ 0x1C0081910 (RawSendMessages.c)
 *     RawBindEndpointInspectComplete @ 0x1C0082470 (RawBindEndpointInspectComplete.c)
 *     IppNeighborSolicitationWorker @ 0x1C0091010 (IppNeighborSolicitationWorker.c)
 *     IppLinkLocalAddressConfigurationTimeout @ 0x1C00930AC (IppLinkLocalAddressConfigurationTimeout.c)
 *     IppCreateSubInterface @ 0x1C009F5DC (IppCreateSubInterface.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C00A2838 (IppResetNeighborsUnderNSLock.c)
 *     IppInsertNeighbor @ 0x1C00A2B00 (IppInsertNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C00A3AF8 (IppFindOrCreateNeighborAtDpc.c)
 *     IpFlcUpdateSubInterface @ 0x1C00AC190 (IpFlcUpdateSubInterface.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C00AD190 (Ipv6pRouterDiscoveryTimeout.c)
 *     IppMorphNeighborAtDpc @ 0x1C00B1934 (IppMorphNeighborAtDpc.c)
 *     IppDeleteSubInterface @ 0x1C00B256C (IppDeleteSubInterface.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00B2FB8 (IppDeleteNeighborsUnderNSLock.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B9BD0 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSGetAppName @ 0x1C00BE528 (EQoSGetAppName.c)
 *     CreateExclusion @ 0x1C00BFCB0 (CreateExclusion.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00C2950 (IppSetDhcpOperationalStatus.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C01519C4 (QimMatchPolicyForTCPConnection.c)
 *     EQoSUpdateQoSProfile @ 0x1C0156568 (EQoSUpdateQoSProfile.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C0158D00 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C0158E08 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C0158F68 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C0159B60 (IppSetInterfaceMtuAtDpc.c)
 *     IppFlushNeighborSet @ 0x1C0162874 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C0162EC4 (IppProbeNeighborReachability.c)
 *     IppResetNeighborsAtDpc @ 0x1C0163054 (IppResetNeighborsAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C016308C (IppSetAllNeighborParametersHelper.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0164CD0 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUpdateCompartment @ 0x1C0168920 (IppUpdateCompartment.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C017D15C (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C018123C (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C01855E4 (Ipv6pHandleAnycastAdvertisementTimeout.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RtlAcquireWriteLockAtDpcLevel(__int64 a1, struct _KLOCK_QUEUE_HANDLE *a2)
{
  __int64 result; // rax

  KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)a1, a2);
  do
    result = *(unsigned int *)(a1 + 8);
  while ( (_DWORD)result );
  return result;
}
