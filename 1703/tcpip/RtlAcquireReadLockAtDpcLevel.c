/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C0049224
 * Callers:
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpTcbHeaderSend @ 0x1C002E680 (TcpTcbHeaderSend.c)
 *     UdpSendMessages @ 0x1C0030030 (UdpSendMessages.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C0031D60 (IpNlpFilterIndicationBySessionInformation.c)
 *     UdpDeliverDatagrams @ 0x1C0031E10 (UdpDeliverDatagrams.c)
 *     IpNlpQuerySessionInfo @ 0x1C0041110 (IpNlpQuerySessionInfo.c)
 *     IpNlpInheritSessionInfo @ 0x1C0043E80 (IpNlpInheritSessionInfo.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C0047FBC (TcpPortPropertyGetAllParameters.c)
 *     IppFindSubInterfaceByLuid @ 0x1C004809C (IppFindSubInterfaceByLuid.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C0048DB4 (IppProtocolGetNextExpirationTick.c)
 *     IppGetNeighborReachability @ 0x1C004B8B0 (IppGetNeighborReachability.c)
 *     IppGetNextCompartment @ 0x1C004BC5C (IppGetNextCompartment.c)
 *     IppSendDirect @ 0x1C004E6D4 (IppSendDirect.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C0056770 (IppFindBestSourceAddressOnInterface.c)
 *     IppFillNeighborParameters @ 0x1C00705F8 (IppFillNeighborParameters.c)
 *     IppFindNeighbor @ 0x1C00707C8 (IppFindNeighbor.c)
 *     TcpTcbKeepAliveSend @ 0x1C0075824 (TcpTcbKeepAliveSend.c)
 *     UdpGetSockOptEndpoint @ 0x1C00783EC (UdpGetSockOptEndpoint.c)
 *     TcpEnumerateConnections @ 0x1C007BFA8 (TcpEnumerateConnections.c)
 *     RawCloseEndpoint @ 0x1C007E68C (RawCloseEndpoint.c)
 *     TcpListenerReceive @ 0x1C007F1C0 (TcpListenerReceive.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C0086030 (IpFlcIndicateOffloadEvent.c)
 *     IppFindInterfaceForThread @ 0x1C0089A58 (IppFindInterfaceForThread.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008E674 (IppCommitSetAllInterfaceParameters.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0092104 (IppFindAddressOnInterfaceEx.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C0094884 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C0094C04 (IppFindDefaultInterfaceForZone.c)
 *     FlpMulticastListSet @ 0x1C00A21EC (FlpMulticastListSet.c)
 *     RawDeliverDatagrams @ 0x1C00A66CC (RawDeliverDatagrams.c)
 *     WfpAcquireSmallReadLock @ 0x1C00A8578 (WfpAcquireSmallReadLock.c)
 *     IppUpdateLocalityRttWorker @ 0x1C00AFBE0 (IppUpdateLocalityRttWorker.c)
 *     TcpUpdateIsnGenerator @ 0x1C0126ED4 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0151638 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C01528D8 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C0152A98 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0154BFC (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0158CC8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C0158FC0 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C01591F0 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01595C8 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01597AC (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C015C544 (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0166610 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C01742FC (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C018247C (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01A1C98 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01A1E80 (FlpSplitNetBufferListChainByIsolationId.c)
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
