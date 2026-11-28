/*
 * XREFs of RtlAcquireWriteLockAtDpcLevel @ 0x1C0089858
 * Callers:
 *     TlShimCacheMatchedFilterList @ 0x1C0001404 (TlShimCacheMatchedFilterList.c)
 *     IppTimeout @ 0x1C002BFA0 (IppTimeout.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppNeighborSetTimeout @ 0x1C0063A50 (IppNeighborSetTimeout.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     RawReceiveDatagrams @ 0x1C0070AE0 (RawReceiveDatagrams.c)
 *     IppNeighborSolicitationWorker @ 0x1C00895C0 (IppNeighborSolicitationWorker.c)
 *     IpFlcUpdateSubInterface @ 0x1C0089720 (IpFlcUpdateSubInterface.c)
 *     IppCreateSubInterface @ 0x1C008A058 (IppCreateSubInterface.c)
 *     IppResetNeighborsUnderNSLock @ 0x1C008BAE0 (IppResetNeighborsUnderNSLock.c)
 *     IppDeleteNeighbor @ 0x1C008BC6C (IppDeleteNeighbor.c)
 *     IppFindOrCreateNeighborAtDpc @ 0x1C008BE6C (IppFindOrCreateNeighborAtDpc.c)
 *     IppMorphNeighborAtDpc @ 0x1C008C480 (IppMorphNeighborAtDpc.c)
 *     Ipv6pRouterDiscoveryTimeout @ 0x1C008C5A0 (Ipv6pRouterDiscoveryTimeout.c)
 *     RawBindEndpointRequestInspectComplete @ 0x1C009F0B0 (RawBindEndpointRequestInspectComplete.c)
 *     RawSendMessages @ 0x1C009F438 (RawSendMessages.c)
 *     RawBindEndpointInspectComplete @ 0x1C009FB30 (RawBindEndpointInspectComplete.c)
 *     IppDeleteSubInterface @ 0x1C00A1554 (IppDeleteSubInterface.c)
 *     IppDeleteNeighborsUnderNSLock @ 0x1C00A17A0 (IppDeleteNeighborsUnderNSLock.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C00B2850 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSGetAppName @ 0x1C00B6DDC (EQoSGetAppName.c)
 *     CreateExclusion @ 0x1C00B9E70 (CreateExclusion.c)
 *     IppSetDhcpOperationalStatus @ 0x1C00BAAB0 (IppSetDhcpOperationalStatus.c)
 *     QimMatchPolicyForTCPConnection @ 0x1C014791C (QimMatchPolicyForTCPConnection.c)
 *     EQoSUpdateQoSProfile @ 0x1C014C5DC (EQoSUpdateQoSProfile.c)
 *     IppAddRemoveInterfaceProcessorContext @ 0x1C014EDE0 (IppAddRemoveInterfaceProcessorContext.c)
 *     IppAddRemoveSubinterfacesProcessorContext @ 0x1C014EEE8 (IppAddRemoveSubinterfacesProcessorContext.c)
 *     IppCommitSetAllSubInterfaceParameters @ 0x1C014F048 (IppCommitSetAllSubInterfaceParameters.c)
 *     IppSetInterfaceMtuAtDpc @ 0x1C014FCA0 (IppSetInterfaceMtuAtDpc.c)
 *     IppFlushNeighborSet @ 0x1C01578E4 (IppFlushNeighborSet.c)
 *     IppProbeNeighborReachability @ 0x1C0158014 (IppProbeNeighborReachability.c)
 *     IppResetNeighborsAtDpc @ 0x1C0158218 (IppResetNeighborsAtDpc.c)
 *     IppSetAllNeighborParametersHelper @ 0x1C0158250 (IppSetAllNeighborParametersHelper.c)
 *     IppFindOrCreateLocalEphemeralAddressAtDpc @ 0x1C0159678 (IppFindOrCreateLocalEphemeralAddressAtDpc.c)
 *     IppGarbageCollectLoopbackAddressSet @ 0x1C0159898 (IppGarbageCollectLoopbackAddressSet.c)
 *     IppUpdateCompartment @ 0x1C015CC6C (IppUpdateCompartment.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     Ipv4pRouterDiscoveryTimeout @ 0x1C0170270 (Ipv4pRouterDiscoveryTimeout.c)
 *     Ipv6pHandleRouterSolicitation @ 0x1C0173FF4 (Ipv6pHandleRouterSolicitation.c)
 *     Ipv6pHandleAnycastAdvertisementTimeout @ 0x1C0177A84 (Ipv6pHandleAnycastAdvertisementTimeout.c)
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
