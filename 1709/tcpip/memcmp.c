/*
 * XREFs of memcmp @ 0x1C00BBCB0
 * Callers:
 *     IppForwardPackets @ 0x1C00035E0 (IppForwardPackets.c)
 *     IppFindWolContext @ 0x1C0004F74 (IppFindWolContext.c)
 *     IppRemoveWolForAddress @ 0x1C0004FE0 (IppRemoveWolForAddress.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C000531C (IppValidateSetAllLocalAddressParameters.c)
 *     IppInsertSubInterfaceInSet @ 0x1C00083F4 (IppInsertSubInterfaceInSet.c)
 *     FlpRestartPnpEvent @ 0x1C000AE70 (FlpRestartPnpEvent.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C000D940 (IpGetAllSubInterfaceParameters.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     IppUpdateNeighborAddress @ 0x1C000F1C0 (IppUpdateNeighborAddress.c)
 *     IpGetAllTunnelPhysicalInterface @ 0x1C0014A90 (IpGetAllTunnelPhysicalInterface.c)
 *     IppCreatePhysicalInterfaceRequest @ 0x1C00152AC (IppCreatePhysicalInterfaceRequest.c)
 *     IppCreateInterface @ 0x1C00165FC (IppCreateInterface.c)
 *     IppSetMulticastSessionState @ 0x1C00171A0 (IppSetMulticastSessionState.c)
 *     IppCreateMulticastSessionStateComplete @ 0x1C0017AEC (IppCreateMulticastSessionStateComplete.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0019000 (IppFindAddressInAddressSetUnderLock.c)
 *     IppFindOrCreateLocalAddress @ 0x1C00190C0 (IppFindOrCreateLocalAddress.c)
 *     IppProcessJoinRequest @ 0x1C00193B0 (IppProcessJoinRequest.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C0019834 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     Fl8AddGroup @ 0x1C001A470 (Fl8AddGroup.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C001AAE0 (IppGetNextSubInterfaceOnInterface.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C001DE10 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppGetNextInterface @ 0x1C0020A48 (IppGetNextInterface.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020F54 (IppGetNextInterfaceForThread.c)
 *     IpGetAllRouteParameters @ 0x1C0021F50 (IpGetAllRouteParameters.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0022C40 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppEvaluateSortInformation @ 0x1C0025170 (IppEvaluateSortInformation.c)
 *     IppUpdateBestSourceAddress @ 0x1C0026F70 (IppUpdateBestSourceAddress.c)
 *     IppSendError @ 0x1C0028504 (IppSendError.c)
 *     IppFillSortingElement @ 0x1C002C840 (IppFillSortingElement.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C002D82C (IppGetAllUnicastAddressesOnHost.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C0036B88 (WfpAleFindPeerInformationForPeerName.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003BEB0 (IpNlpReferenceLocalAddress.c)
 *     WfpUpdateConnectionContext @ 0x1C003F580 (WfpUpdateConnectionContext.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C004657C (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C00478C0 (IppFlcReceivePacketsCore.c)
 *     FlpValidateNetBufferListChain @ 0x1C0048C30 (FlpValidateNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0049360 (IpFlcReceivePreValidatedPackets.c)
 *     IppSendDadSolicitation @ 0x1C0066654 (IppSendDadSolicitation.c)
 *     IppFindRoute @ 0x1C0066960 (IppFindRoute.c)
 *     IppFindNeighborUnderNSLock @ 0x1C006B3EC (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C006BB4C (IppUpdateNeighbor.c)
 *     IgmpReceiveDatagrams @ 0x1C006C6C0 (IgmpReceiveDatagrams.c)
 *     FlpParsePacket @ 0x1C006CDD0 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1C006CF50 (Fl48pReceiveArpPackets.c)
 *     IppHandleNeighborSolicitation @ 0x1C006D15C (IppHandleNeighborSolicitation.c)
 *     IppHandleNeighborAdvertisement @ 0x1C006E1F8 (IppHandleNeighborAdvertisement.c)
 *     IppValidateSetAllRouteParameters @ 0x1C006EA58 (IppValidateSetAllRouteParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C007EFC0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppJoinPath @ 0x1C0080000 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C00834B0 (IppParseAncillaryDataForSourceAndInterface.c)
 *     FlReceiveNetBufferListChain @ 0x1C0090F50 (FlReceiveNetBufferListChain.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0094950 (IpGetAllInterfaceHopParameters.c)
 *     IppAddressCompare @ 0x1C009A210 (IppAddressCompare.c)
 *     QSortLocalAddrCompProc @ 0x1C009EBB0 (QSortLocalAddrCompProc.c)
 *     IppFindListEntry @ 0x1C009F218 (IppFindListEntry.c)
 *     IppAddGlobalOffloadStatistics @ 0x1C00A5F24 (IppAddGlobalOffloadStatistics.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C011D76C (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C0155180 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C015528C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C0158338 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0158F3C (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C015C484 (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C015D11C (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C015E324 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C01631C0 (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C0163BEC (EQoSEqualUnicodeString.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0169A40 (IppFindNextHopInForwardPathSet.c)
 *     IppFindPathUnderLock @ 0x1C0169E28 (IppFindPathUnderLock.c)
 *     IppFlushPaths @ 0x1C016A024 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C016BC78 (IppSetAllRouteState.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C016D8AC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01728E4 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0174DD4 (IppFindOrCreateWolContext.c)
 *     EthernetAddressType @ 0x1C017645C (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0179BC0 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C017A58C (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C017AC3C (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C017DDB0 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C017E020 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C017E180 (IppFindLocalMulticastSource.c)
 *     IppFindMulticastSessionState @ 0x1C017E1E4 (IppFindMulticastSessionState.c)
 *     IppFindSessionMulticastSource @ 0x1C017E274 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C017F704 (IppFindMfeUnderLock.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C0185144 (IppFindPhysicalInterfaceRequest.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C01876DC (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C0192784 (IppFindEchoRequest.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0197CC4 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C019DDA4 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C01A0964 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A1430 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A1610 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpLookupGroup @ 0x1C01A43F0 (FlpLookupGroup.c)
 *     InsertEventEntryInLookUpTable @ 0x1C01B0540 (InsertEventEntryInLookUpTable.c)
 *     FlpAcceptPacket @ 0x1C01B4618 (FlpAcceptPacket.c)
 *     IPsecArePeerTokensIdentical @ 0x1C022B0FC (IPsecArePeerTokensIdentical.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C022F324 (IPsecIsLocalIPAddrLower.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C0234CA8 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C02359A4 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C02367A0 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C02373DC (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C023A500 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C023F348 (IdpQosLookupFlow.c)
 * Callees:
 *     <none>
 */

int __cdecl memcmp(const void *Buf1, const void *Buf2, size_t Size)
{
  signed __int64 v3; // rdx
  bool v4; // cf
  size_t v6; // r9
  unsigned __int64 v7; // rax
  size_t v8; // r9

  v3 = (_BYTE *)Buf2 - (_BYTE *)Buf1;
  if ( Size < 8 )
    goto mcmp30;
  for ( ; ((unsigned __int8)Buf1 & 7) != 0; --Size )
  {
    v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
    if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
      return -v4 - (v4 - 1);
    Buf1 = (char *)Buf1 + 1;
  }
  if ( !(Size >> 3) )
  {
mcmp30:
    if ( !Size )
      return 0;
    while ( 1 )
    {
      v4 = *(_BYTE *)Buf1 < *((_BYTE *)Buf1 + v3);
      if ( *(_BYTE *)Buf1 != *((_BYTE *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 1;
      if ( !--Size )
        return 0;
    }
    return -v4 - (v4 - 1);
  }
  v6 = Size >> 5;
  if ( Size >> 5 )
  {
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      v7 = *((_QWORD *)Buf1 + 1);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 8) )
        goto mcmp_adjust8;
      v7 = *((_QWORD *)Buf1 + 2);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 16) )
        goto mcmp_adjust16;
      v7 = *((_QWORD *)Buf1 + 3);
      if ( v7 != *(_QWORD *)((char *)Buf1 + v3 + 24) )
      {
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust16:
        Buf1 = (char *)Buf1 + 8;
mcmp_adjust8:
        Buf1 = (char *)Buf1 + 8;
        break;
      }
      Buf1 = (char *)Buf1 + 32;
      if ( !--v6 )
      {
        Size &= 0x1Fu;
        goto mcmp70;
      }
    }
  }
  else
  {
mcmp70:
    v8 = Size >> 3;
    if ( !(Size >> 3) )
      goto mcmp30;
    while ( 1 )
    {
      v7 = *(_QWORD *)Buf1;
      if ( *(_QWORD *)Buf1 != *(_QWORD *)((char *)Buf1 + v3) )
        break;
      Buf1 = (char *)Buf1 + 8;
      if ( !--v8 )
      {
        Size &= 7u;
        goto mcmp30;
      }
    }
  }
  v4 = _byteswap_uint64(v7) < _byteswap_uint64(*(_QWORD *)((char *)Buf1 + v3));
  return -v4 - (v4 - 1);
}
