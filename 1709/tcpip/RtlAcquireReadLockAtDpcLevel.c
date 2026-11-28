/*
 * XREFs of RtlAcquireReadLockAtDpcLevel @ 0x1C001F2CC
 * Callers:
 *     IpFlcAddInterface @ 0x1C0009FD0 (IpFlcAddInterface.c)
 *     RawDeliverDatagrams @ 0x1C001406C (RawDeliverDatagrams.c)
 *     IppInitializeIpsServiceChain @ 0x1C00142C8 (IppInitializeIpsServiceChain.c)
 *     IppProcessPhysicalInterfaceRequest @ 0x1C0014CA4 (IppProcessPhysicalInterfaceRequest.c)
 *     TcpipEvaluateNlFilter @ 0x1C0015B30 (TcpipEvaluateNlFilter.c)
 *     IppCreateMulticastSessionState @ 0x1C00194A4 (IppCreateMulticastSessionState.c)
 *     IppFindAddressOnInterfaceEx @ 0x1C001A998 (IppFindAddressOnInterfaceEx.c)
 *     IppCommitSetAllInterfaceParameters @ 0x1C001B978 (IppCommitSetAllInterfaceParameters.c)
 *     IpGetAllSortedAddressParameters @ 0x1C001C990 (IpGetAllSortedAddressParameters.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppProtocolGetNextExpirationTick @ 0x1C001EED0 (IppProtocolGetNextExpirationTick.c)
 *     IppCreateSortedAddressPairsEx @ 0x1C002B2B4 (IppCreateSortedAddressPairsEx.c)
 *     IppFindAlternateRoutesForPathAtDpc @ 0x1C002F4A4 (IppFindAlternateRoutesForPathAtDpc.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     TcpTcbHeaderSend @ 0x1C004E2F0 (TcpTcbHeaderSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     IppFindOrCreateNeighborWithoutTypeAtDpc @ 0x1C006A5C0 (IppFindOrCreateNeighborWithoutTypeAtDpc.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IpNlpInheritSessionInfo @ 0x1C0070FC0 (IpNlpInheritSessionInfo.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IpNlpFilterIndicationBySessionInformation @ 0x1C007E6F0 (IpNlpFilterIndicationBySessionInformation.c)
 *     UdpDeliverDatagrams @ 0x1C007E7B0 (UdpDeliverDatagrams.c)
 *     UdpSendMessages @ 0x1C007F870 (UdpSendMessages.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     TcpListenerReceive @ 0x1C008CD9C (TcpListenerReceive.c)
 *     RawCloseEndpoint @ 0x1C008FDA4 (RawCloseEndpoint.c)
 *     TcpTcbKeepAliveSend @ 0x1C0099BA8 (TcpTcbKeepAliveSend.c)
 *     InetFindAndReferenceAf @ 0x1C009CC58 (InetFindAndReferenceAf.c)
 *     IppAddGlobalOffloadStatistics @ 0x1C00A5F24 (IppAddGlobalOffloadStatistics.c)
 *     UdpGetAllGlobalParameters @ 0x1C00A62D0 (UdpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A6660 (IpGetAllCompartmentParameters.c)
 *     TcpUpdateIsnGenerator @ 0x1C0129E00 (TcpUpdateIsnGenerator.c)
 *     UdpQueryAncillaryData @ 0x1C013D3AC (UdpQueryAncillaryData.c)
 *     EQoSCompareNetPolicyPriority @ 0x1C015B7B8 (EQoSCompareNetPolicyPriority.c)
 *     EQoSQueryActiveStoreNetPolicy @ 0x1C015CA50 (EQoSQueryActiveStoreNetPolicy.c)
 *     EQoSQueryAllActiveStoreNetPolicies @ 0x1C015CC10 (EQoSQueryAllActiveStoreNetPolicies.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015ED74 (EQoSpReturnUrlPolicy.c)
 *     EQoSGetQoSProfileFlowHandle @ 0x1C0162EC8 (EQoSGetQoSProfileFlowHandle.c)
 *     EQoSUpdateQoSProfile @ 0x1C01631C0 (EQoSUpdateQoSProfile.c)
 *     EQoSpCreateQoSFlow @ 0x1C0163400 (EQoSpCreateQoSFlow.c)
 *     EQoSPolicyFindExactMatch @ 0x1C01637D0 (EQoSPolicyFindExactMatch.c)
 *     EQoSPolicyUDPPartialMatch @ 0x1C01639B4 (EQoSPolicyUDPPartialMatch.c)
 *     IppFindSubInterfaceByIndexUnderLock @ 0x1C0166A4C (IppFindSubInterfaceByIndexUnderLock.c)
 *     IppGetInterfaceList @ 0x1C01714B0 (IppGetInterfaceList.c)
 *     IppGetNeighborReachability @ 0x1C017288C (IppGetNeighborReachability.c)
 *     IppForwardMulticastPackets @ 0x1C017F7BC (IppForwardMulticastPackets.c)
 *     Icmpv4HandleRouterAdvertisement @ 0x1C0190E20 (Icmpv4HandleRouterAdvertisement.c)
 *     FlpAcceptPacket @ 0x1C01B4618 (FlpAcceptPacket.c)
 *     FlpSplitNetBufferListChainByIsolationId @ 0x1C01B486C (FlpSplitNetBufferListChainByIsolationId.c)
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
