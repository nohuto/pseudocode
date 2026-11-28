/*
 * XREFs of memcmp @ 0x1C00C0FF0
 * Callers:
 *     IgmpReceiveDatagrams @ 0x1C00030A0 (IgmpReceiveDatagrams.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     IppSendError @ 0x1C00064B4 (IppSendError.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpUpdateConnectionContext @ 0x1C0015564 (WfpUpdateConnectionContext.c)
 *     IppDispatchSendPacketHelper @ 0x1C001DF70 (IppDispatchSendPacketHelper.c)
 *     FlpValidateNetBufferListChain @ 0x1C0020860 (FlpValidateNetBufferListChain.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0020F50 (IpFlcReceivePreValidatedPackets.c)
 *     IppJoinPath @ 0x1C0030710 (IppJoinPath.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0032A90 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppFlcReceivePacketsCore @ 0x1C0032BF0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C0033230 (IppDispatchReceivePacketHelper.c)
 *     FlpParsePacket @ 0x1C0033D90 (FlpParsePacket.c)
 *     IppFindNextHopAtDpc @ 0x1C0033F00 (IppFindNextHopAtDpc.c)
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0035F70 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IppHandleNeighborSolicitation @ 0x1C00365F4 (IppHandleNeighborSolicitation.c)
 *     Fl48pReceiveArpPackets @ 0x1C0036E80 (Fl48pReceiveArpPackets.c)
 *     IpGetAllRouteParameters @ 0x1C0037130 (IpGetAllRouteParameters.c)
 *     IppEvaluateSortInformation @ 0x1C003833C (IppEvaluateSortInformation.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IpNlpReferenceLocalAddress @ 0x1C003A260 (IpNlpReferenceLocalAddress.c)
 *     IppGetNextInterfaceForThread @ 0x1C003A8A4 (IppGetNextInterfaceForThread.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C004CD5C (IppFindPhysicalInterfaceRequest.c)
 *     IppUpdateNeighbor @ 0x1C004E980 (IppUpdateNeighbor.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0050BBC (IppValidateSetAllRouteParameters.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C005111C (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00512EC (IppFindNeighborUnderNSLock.c)
 *     IppFillSortingElement @ 0x1C0052414 (IppFillSortingElement.c)
 *     IppUpdateBestSourceAddress @ 0x1C0055240 (IppUpdateBestSourceAddress.c)
 *     IppFindPathUnderLock @ 0x1C006FD38 (IppFindPathUnderLock.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C0070840 (IpGetAllSubInterfaceParameters.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C0072EF0 (IpGetAllInterfaceHopParameters.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00754E0 (IppGetAllUnicastAddressesOnHost.c)
 *     IppAddressCompare @ 0x1C00761C0 (IppAddressCompare.c)
 *     IppGetNextInterface @ 0x1C0076D20 (IppGetNextInterface.c)
 *     QSortLocalAddrCompProc @ 0x1C0078BB0 (QSortLocalAddrCompProc.c)
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     IppFindMulticastSessionState @ 0x1C0087CA0 (IppFindMulticastSessionState.c)
 *     IppFindOrCreateLocalMulticastAddressUnderLock @ 0x1C00883C4 (IppFindOrCreateLocalMulticastAddressUnderLock.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0088DBC (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlpLookupGroup @ 0x1C00890B0 (FlpLookupGroup.c)
 *     IppFindAdaptiveTableEntry @ 0x1C0089258 (IppFindAdaptiveTableEntry.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     IppCreateInterface @ 0x1C008D81C (IppCreateInterface.c)
 *     IppInsertSubInterfaceInSet @ 0x1C008F714 (IppInsertSubInterfaceInSet.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C0091D64 (IppValidateSetAllLocalAddressParameters.c)
 *     IpGetAllGlobalParameters @ 0x1C00959D0 (IpGetAllGlobalParameters.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00A464C (IppGetNextSubInterfaceOnInterface.c)
 *     IppRemoveWolForAddress @ 0x1C00A70F0 (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C00A7184 (IppFindWolContext.c)
 *     IppSetMulticastSessionState @ 0x1C00A77B8 (IppSetMulticastSessionState.c)
 *     IppUpdateNeighborAddress @ 0x1C00AA698 (IppUpdateNeighborAddress.c)
 *     IppFindRoute @ 0x1C00AAE10 (IppFindRoute.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 *     IppFindEchoRequest @ 0x1C00BA1C4 (IppFindEchoRequest.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C01172E0 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C014A780 (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C014A88C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014D928 (WfpAleFindTupleStateEntry.c)
 *     WfpAlepLookupPeerInformation @ 0x1C014ED6C (WfpAlepLookupPeerInformation.c)
 *     EQoSMatchNetPolicy @ 0x1C015230C (EQoSMatchNetPolicy.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152FA4 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C01541A8 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C0158FC0 (EQoSUpdateQoSProfile.c)
 *     EQoSEqualUnicodeString @ 0x1C01599E4 (EQoSEqualUnicodeString.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015E1E8 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C0161714 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C0161BD8 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C01633DC (IppSetAllRouteState.c)
 *     IppForwardPackets @ 0x1C01650B4 (IppForwardPackets.c)
 *     IppGetForwardInjectionParameters @ 0x1C0165568 (IppGetForwardInjectionParameters.c)
 *     IppGetNextNeighborOnInterface @ 0x1C01679B0 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0169B94 (IppFindOrCreateWolContext.c)
 *     EthernetAddressType @ 0x1C016B03C (EthernetAddressType.c)
 *     IppAddRttSampleToLocationTable @ 0x1C016E1A0 (IppAddRttSampleToLocationTable.c)
 *     IppEnumerateAllLocationTables @ 0x1C016E7EC (IppEnumerateAllLocationTables.c)
 *     IppFindAdjacentRows @ 0x1C016E9F8 (IppFindAdjacentRows.c)
 *     IppMatchRttRow @ 0x1C016EF88 (IppMatchRttRow.c)
 *     IppCompareRoutineAvl @ 0x1C016F390 (IppCompareRoutineAvl.c)
 *     IppRedirectPath @ 0x1C016F5EC (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016FC34 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C0172C68 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0172ED8 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C0172FDC (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C0173040 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C0174244 (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C017B5F0 (IPsecDoPendCtxt5TuplesMatch.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0186A2C (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C018C900 (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C018F4F8 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0190270 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01A1C98 (FlpAcceptPacket.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0219434 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokensIdentical @ 0x1C021CB84 (IPsecArePeerTokensIdentical.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C02212B0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C0221CFC (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C0222C24 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0223800 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0226920 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C022B344 (IdpQosLookupFlow.c)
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
