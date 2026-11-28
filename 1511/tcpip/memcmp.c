/*
 * XREFs of memcmp @ 0x1C00BCD40
 * Callers:
 *     WfpUpdateConnectionContext @ 0x1C00155B0 (WfpUpdateConnectionContext.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C001B41C (WfpAleFindPeerInformationForPeerName.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0025F44 (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00266B8 (IppFindNeighborUnderNSLock.c)
 *     IppUpdateNeighbor @ 0x1C0026F48 (IppUpdateNeighbor.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0027C38 (IppHandleNeighborAdvertisement.c)
 *     IppHandleNeighborSolicitation @ 0x1C0028F70 (IppHandleNeighborSolicitation.c)
 *     IppFillSortingElement @ 0x1C002B87C (IppFillSortingElement.c)
 *     IppFindNextHopAtDpc @ 0x1C002E830 (IppFindNextHopAtDpc.c)
 *     IppUpdateBestSourceAddress @ 0x1C0030C88 (IppUpdateBestSourceAddress.c)
 *     IppEvaluateSortInformation @ 0x1C0034160 (IppEvaluateSortInformation.c)
 *     IppJoinPath @ 0x1C0035630 (IppJoinPath.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppFindPathUnderLock @ 0x1C003701C (IppFindPathUnderLock.c)
 *     IppDispatchSendPacketHelper @ 0x1C003ADF0 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C003E280 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C003E730 (IppDispatchReceivePacketHelper.c)
 *     IpNlpReferenceLocalAddress @ 0x1C005D4A0 (IpNlpReferenceLocalAddress.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C0060010 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C0060130 (IppFindAddressInAddressSetUnderLock.c)
 *     IppGetNextInterfaceOnCompartment @ 0x1C0060A40 (IppGetNextInterfaceOnCompartment.c)
 *     IppGetNextInterface @ 0x1C0061270 (IppGetNextInterface.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0061330 (IppGetAllUnicastAddressesOnHost.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0061FC0 (IpFlcReceivePreValidatedPackets.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C006706C (IppFindPhysicalInterfaceRequest.c)
 *     IgmpReceiveDatagrams @ 0x1C0068FD0 (IgmpReceiveDatagrams.c)
 *     IpGetAllRouteParameters @ 0x1C006A450 (IpGetAllRouteParameters.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0071A20 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0071B60 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0073500 (IpGetAllSubInterfaceParameters.c)
 *     Fl48pReceiveArpPackets @ 0x1C0076DD0 (Fl48pReceiveArpPackets.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00775C0 (IpGetAllInterfaceHopParameters.c)
 *     IppAddressCompare @ 0x1C007A8F0 (IppAddressCompare.c)
 *     IppFindListEntry @ 0x1C007BB00 (IppFindListEntry.c)
 *     QSortLocalAddrCompProc @ 0x1C007C370 (QSortLocalAddrCompProc.c)
 *     FlpValidateNetBufferListChain @ 0x1C007E670 (FlpValidateNetBufferListChain.c)
 *     FlpParsePacket @ 0x1C007F0C0 (FlpParsePacket.c)
 *     IppAddRttSampleToLocationTable @ 0x1C0080104 (IppAddRttSampleToLocationTable.c)
 *     IppMatchRttRow @ 0x1C00802F4 (IppMatchRttRow.c)
 *     IppFindAdjacentRows @ 0x1C00803E4 (IppFindAdjacentRows.c)
 *     IppFindEchoRequest @ 0x1C0081094 (IppFindEchoRequest.c)
 *     IppFindOrCreateWolContext @ 0x1C0082BD8 (IppFindOrCreateWolContext.c)
 *     IppCreateInterface @ 0x1C00853EC (IppCreateInterface.c)
 *     IppSetMulticastSessionState @ 0x1C0086ED8 (IppSetMulticastSessionState.c)
 *     IppFindMulticastSessionState @ 0x1C0087D3C (IppFindMulticastSessionState.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00889D4 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008A2E8 (IppInsertSubInterfaceInSet.c)
 *     IppFindRoute @ 0x1C008B814 (IppFindRoute.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C008CB3C (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C008E958 (IppGetNextSubInterfaceOnInterface.c)
 *     IpGetAllGlobalParameters @ 0x1C0096440 (IpGetAllGlobalParameters.c)
 *     IppEnumerateAllAddresses @ 0x1C0098930 (IppEnumerateAllAddresses.c)
 *     FlpRestartPnpEvent @ 0x1C009AB40 (FlpRestartPnpEvent.c)
 *     FlpLookupGroup @ 0x1C009C534 (FlpLookupGroup.c)
 *     IppGetNextAddress @ 0x1C00A2F04 (IppGetNextAddress.c)
 *     IppUpdateNeighborAddress @ 0x1C00A7A3C (IppUpdateNeighborAddress.c)
 *     IppRemoveWolForAddress @ 0x1C00A95D8 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A9668 (IppFindWolContext.c)
 *     EQoSMatchNetPolicy @ 0x1C00B2A80 (EQoSMatchNetPolicy.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     EQoSEqualUnicodeString @ 0x1C00B9684 (EQoSEqualUnicodeString.c)
 *     FlSetAllInterfaceParameters @ 0x1C00BA6F0 (FlSetAllInterfaceParameters.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01143E8 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C014207C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C014216C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014507C (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C0145D00 (WfpAlepLookupPeerInformation.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0148738 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C01492B4 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C014C5DC (EQoSUpdateQoSProfile.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C01507CC (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppForwardPackets @ 0x1C0152CC4 (IppForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0155680 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C01559A8 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0156590 (IppSetAllRouteState.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0157B88 (IppGetNextNeighborOnInterface.c)
 *     EthernetAddressType @ 0x1C015A76C (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C015D0E0 (IppCompareRoutineAvl.c)
 *     IppEnumerateAllLocationTables @ 0x1C015D650 (IppEnumerateAllLocationTables.c)
 *     IppRedirectPath @ 0x1C015DD30 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C015E174 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C015E7F0 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C015EA44 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0160F24 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0160F80 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C01620A0 (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0168A30 (IPsecDoPendCtxt5TuplesMatch.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0173C60 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C017767C (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C0179B9C (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C017A6F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C0188154 (FlpAcceptPacket.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C01F4418 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokensIdentical @ 0x1C01F78B4 (IPsecArePeerTokensIdentical.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C01FBB88 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C01FC494 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C01FD354 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C01FDE94 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C02056D0 (IdpQosLookupFlow.c)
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
