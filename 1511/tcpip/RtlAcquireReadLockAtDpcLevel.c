/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C002D250
 * Callers:
 *     TcpListenerReceive @ 0x1C000B770 (TcpListenerReceive.c)
 *     IppSendDirect @ 0x1C00282D0 (IppSendDirect.c)
 *     IppGetRttEstimate @ 0x1C0029964 (IppGetRttEstimate.c)
 *     TcpSetConnectionObject @ 0x1C002A24C (TcpSetConnectionObject.c)
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C002CD90 (IppProtocolGetNextExpirationTick.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     UdpDeliverDatagrams @ 0x1C005E610 (UdpDeliverDatagrams.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C0060398 (IppFindAddressOnInterfaceEx.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006042C (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     IppFindSubInterfaceByLuid @ 0x1C006051C (IppFindSubInterfaceByLuid.c)
 *     IppFindBestSourceAddressOnInterface @ 0x1C00649D8 (IppFindBestSourceAddressOnInterface.c)
 *     UdpSendMessages @ 0x1C00692F0 (UdpSendMessages.c)
 *     IpNlpQuerySessionInfo @ 0x1C0073EC0 (IpNlpQuerySessionInfo.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C00748C0 (IpNlpFilterIndicationBySessionInformation.c)
 *     IppFindInterfaceByIndex @ 0x1C007B1AC (IppFindInterfaceByIndex.c)
 *     IppFindDefaultInterfaceForZone @ 0x1C007B510 (IppFindDefaultInterfaceForZone.c)
 *     IppGetNeighborReachability @ 0x1C007B868 (IppGetNeighborReachability.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C008618C (IppCommitSetAllInterfaceParameters.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E958 (IppGetNextSubInterfaceOnInterface.c)
 *     RawCloseEndpoint @ 0x1C009F354 (RawCloseEndpoint.c)
 *     RawDeliverDatagrams @ 0x1C00A0800 (RawDeliverDatagrams.c)
 *     IppLocateAndUpdateRttSampleOnPath @ 0x1C00A2BEC (IppLocateAndUpdateRttSampleOnPath.c)
 *     IpFlcIndicateOffloadEvent @ 0x1C00A3800 (IpFlcIndicateOffloadEvent.c)
 *     UdpGetSockOptEndpoint @ 0x1C00A3918 (UdpGetSockOptEndpoint.c)
 *     EQoSpCreateQoSFlow @ 0x1C00B20E8 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C00B24EC (EQoSPolicyUDPPartialMatch.c)
 *     InetLookupPortEndpoint @ 0x1C00B3C4C (InetLookupPortEndpoint.c)
 *     IppFindAddressOnInterface @ 0x1C00B4F60 (IppFindAddressOnInterface.c)
 *     TcpUpdateIsnGenerator @ 0x1C0121744 (TcpUpdateIsnGenerator.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C0147C34 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C0148160 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C014831C (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0149CDC (EQoSpReturnUrlPolicy.c)
 *     EQoSUpdateQoSProfile @ 0x1C014C5DC (EQoSUpdateQoSProfile.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C014F1EC (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C0153EE4 (IppGetInterfaceList.c)
 *     IppForwardMulticastPackets @ 0x1C0162154 (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C016F508 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C0188154 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C0188330 (FlpSplitNetBufferListChainByIsolationId.c)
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
