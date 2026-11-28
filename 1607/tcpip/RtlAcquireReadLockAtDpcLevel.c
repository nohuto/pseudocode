/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C00250BC
 * Callers:
 *     UdpGetSockOptEndpoint @ 0x1C001CF04 (UdpGetSockOptEndpoint.c)
 *     IppGetNextCompartment @ 0x1C001D030 (IppGetNextCompartment.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C001D180 (IppFindBestSourceAddressOnInterface.c)
 *     IppFillNeighborParameters @ 0x1C001EB70 (IppFillNeighborParameters.c)
 *     IppFindInterfaceByLuid @ 0x1C0020BD8 (IppFindInterfaceByLuid.c)
 *     IppFindNextBestRouteAtDpc @ 0x1C0021B6C (IppFindNextBestRouteAtDpc.c)
 *     IppFindInterfaceByIndex @ 0x1C0021DFC (IppFindInterfaceByIndex.c)
 *     IppSendDirect @ 0x1C0022AC4 (IppSendDirect.c)
 *     IppFindSubInterfaceByLuid @ 0x1C0022D94 (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0024C88 (IppProtocolGetNextExpirationTick.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C0037AE0 (IpNlpFilterIndicationBySessionInformation.c)
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C0038E60 (UdpSendMessages.c)
 *     IpNlpQuerySessionInfo @ 0x1C0059F90 (IpNlpQuerySessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     IpNlpInheritSessionInfo @ 0x1C0071D50 (IpNlpInheritSessionInfo.c)
 *     RawCloseEndpoint @ 0x1C0081274 (RawCloseEndpoint.c)
 *     RawDeliverDatagrams @ 0x1C0081398 (RawDeliverDatagrams.c)
 *     InetFindAndReferenceAf @ 0x1C00889AC (InetFindAndReferenceAf.c)
 *     TcpListenerReceive @ 0x1C0088B00 (TcpListenerReceive.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C00A3A70 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C00A3BC0 (IppFindDefaultInterfaceForZone.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A5634 (IppGetAllUnicastAddressesOnHost.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C00A6DBC (IppCommitSetAllInterfaceParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC (IppGetNextSubInterfaceOnInterface.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B9864 (EQoSPolicyUDPPartialMatch.c)
 *     EQoSpCreateQoSFlow @ 0x1C00BA154 (EQoSpCreateQoSFlow.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00BD4E0 (IppUpdateLocalityRttWorker.c)
 *     TcpUpdateIsnGenerator @ 0x1C0127AD0 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0151CDC (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C015221C (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C01523F8 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0153DBC (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C0156568 (EQoSUpdateQoSProfile.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C01590D8 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C015DDE4 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C01629E4 (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C016E940 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C017C400 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01979F4 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C0197BD0 (FlpSplitNetBufferListChainByIsolationId.c)
 * Callees:
 *     <none>
 */

void __fastcall RtlAcquireReadLockAtDpcLevel(volatile signed __int32 *SpinLock)
{
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  _InterlockedIncrement(SpinLock + 2);
  if ( !KeTestSpinLock((PKSPIN_LOCK)SpinLock) )
  {
    _InterlockedDecrement(SpinLock + 2);
    KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)SpinLock, &LockHandle);
    _InterlockedIncrement(SpinLock + 2);
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
}
