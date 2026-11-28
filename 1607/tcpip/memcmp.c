/*
 * XREFs of memcmp @ 0x1C00C5AD0
 * Callers:
 *     IppParseAncillaryDataForSourceAndInterface @ 0x1C0001428 (IppParseAncillaryDataForSourceAndInterface.c)
 *     IpGetAllInterfaceHopParameters @ 0x1C00169E0 (IpGetAllInterfaceHopParameters.c)
 *     IppAddressCompare @ 0x1C001BC30 (IppAddressCompare.c)
 *     IppForwardPackets @ 0x1C001BD24 (IppForwardPackets.c)
 *     IppUpdateNeighborAddress @ 0x1C001C220 (IppUpdateNeighborAddress.c)
 *     IgmpReceiveDatagrams @ 0x1C001E5A0 (IgmpReceiveDatagrams.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     IppFindPhysicalInterfaceRequest @ 0x1C00205C4 (IppFindPhysicalInterfaceRequest.c)
 *     IppGetNextInterfaceForThread @ 0x1C0020E70 (IppGetNextInterfaceForThread.c)
 *     IppGetNextInterface @ 0x1C0021750 (IppGetNextInterface.c)
 *     IppUpdateNeighbor @ 0x1C0023020 (IppUpdateNeighbor.c)
 *     IppValidateSetAllRouteParameters @ 0x1C0027870 (IppValidateSetAllRouteParameters.c)
 *     IppFindNeighborUnderNSLock @ 0x1C00281A8 (IppFindNeighborUnderNSLock.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     IpNlpFilterDatagramBySessionInformation @ 0x1C0038CA0 (IpNlpFilterDatagramBySessionInformation.c)
 *     IppJoinPath @ 0x1C0039540 (IppJoinPath.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppDispatchSendPacketHelper @ 0x1C0048B10 (IppDispatchSendPacketHelper.c)
 *     IppFlcReceivePacketsCore @ 0x1C004CCE0 (IppFlcReceivePacketsCore.c)
 *     IppDispatchReceivePacketHelper @ 0x1C004D390 (IppDispatchReceivePacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IpGetAllRouteParameters @ 0x1C00522E0 (IpGetAllRouteParameters.c)
 *     FlpParsePacket @ 0x1C0053630 (FlpParsePacket.c)
 *     Fl48pReceiveArpPackets @ 0x1C0054210 (Fl48pReceiveArpPackets.c)
 *     IppHandleNeighborSolicitation @ 0x1C0054400 (IppHandleNeighborSolicitation.c)
 *     IpFlcReceivePreValidatedPackets @ 0x1C0054D80 (IpFlcReceivePreValidatedPackets.c)
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     IppEvaluateSortInformation @ 0x1C00561C0 (IppEvaluateSortInformation.c)
 *     IppUpdateBestSourceAddress @ 0x1C005CBD8 (IppUpdateBestSourceAddress.c)
 *     IpNlpReferenceLocalAddress @ 0x1C00649B0 (IpNlpReferenceLocalAddress.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepLookupPeerInformation @ 0x1C007A17C (WfpAlepLookupPeerInformation.c)
 *     IpGetAllGlobalParameters @ 0x1C008B560 (IpGetAllGlobalParameters.c)
 *     IppEnumerateAllAddresses @ 0x1C008D3A0 (IppEnumerateAllAddresses.c)
 *     QSortLocalAddrCompProc @ 0x1C0091B70 (QSortLocalAddrCompProc.c)
 *     IppRemoveWolForAddress @ 0x1C0091F9C (IppRemoveWolForAddress.c)
 *     IppFindWolContext @ 0x1C009202C (IppFindWolContext.c)
 *     IppFindRoute @ 0x1C00958E0 (IppFindRoute.c)
 *     IppInsertSubInterfaceInSet @ 0x1C009F86C (IppInsertSubInterfaceInSet.c)
 *     IppCreateInterface @ 0x1C00A0B38 (IppCreateInterface.c)
 *     IppValidateSetAllLocalAddressParameters @ 0x1C00A1BE8 (IppValidateSetAllLocalAddressParameters.c)
 *     IppGetNextAddress @ 0x1C00A3744 (IppGetNextAddress.c)
 *     IppFillSortingElement @ 0x1C00A4758 (IppFillSortingElement.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A5634 (IppGetAllUnicastAddressesOnHost.c)
 *     IppFindAddressOnInterfaceExUnderLock @ 0x1C00A6948 (IppFindAddressOnInterfaceExUnderLock.c)
 *     IppFindAddressInAddressSetUnderLock @ 0x1C00A6C64 (IppFindAddressInAddressSetUnderLock.c)
 *     IppSetMulticastSessionState @ 0x1C00A7C0C (IppSetMulticastSessionState.c)
 *     IppFindListEntry @ 0x1C00A830C (IppFindListEntry.c)
 *     IppFindMulticastSessionState @ 0x1C00A896C (IppFindMulticastSessionState.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00A92B8 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlpLookupGroup @ 0x1C00A9970 (FlpLookupGroup.c)
 *     FlpRestartPnpEvent @ 0x1C00AD7B8 (FlpRestartPnpEvent.c)
 *     IppGetNextSubInterfaceOnInterface @ 0x1C00AFECC (IppGetNextSubInterfaceOnInterface.c)
 *     EQoSMatchNetPolicy @ 0x1C00B9E00 (EQoSMatchNetPolicy.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IppFindPathUnderLock @ 0x1C00BC4A8 (IppFindPathUnderLock.c)
 *     EQoSEqualUnicodeString @ 0x1C00C1018 (EQoSEqualUnicodeString.c)
 *     FlSetAllInterfaceParameters @ 0x1C00C24B0 (FlSetAllInterfaceParameters.c)
 *     IsUdpPacketGoingToConnectedPeer @ 0x1C0118E14 (IsUdpPacketGoingToConnectedPeer.c)
 *     WfpIsSidTriggerExempt @ 0x1C014B65C (WfpIsSidTriggerExempt.c)
 *     WfpLookupFilePathEntry @ 0x1C014B74C (WfpLookupFilePathEntry.c)
 *     WfpAleFindTupleStateEntry @ 0x1C014E938 (WfpAleFindTupleStateEntry.c)
 *     EQoSUpdateActiveStoreNetPolicy @ 0x1C0152834 (EQoSUpdateActiveStoreNetPolicy.c)
 *     EQoSpPolicyMatchUrlPath @ 0x1C01533B4 (EQoSpPolicyMatchUrlPath.c)
 *     EQoSUpdateQoSProfile @ 0x1C0156568 (EQoSUpdateQoSProfile.c)
 *     IppAllocateAndCopyHeaderIncludeHeader @ 0x1C015A820 (IppAllocateAndCopyHeaderIncludeHeader.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppFindNextHopInForwardPathSet @ 0x1C015F5B8 (IppFindNextHopInForwardPathSet.c)
 *     IppFlushPaths @ 0x1C015F904 (IppFlushPaths.c)
 *     IppSetAllRouteState @ 0x1C0160F70 (IppSetAllRouteState.c)
 *     IppGetNextNeighborOnInterface @ 0x1C0162A38 (IppGetNextNeighborOnInterface.c)
 *     IppFindOrCreateWolContext @ 0x1C0164B70 (IppFindOrCreateWolContext.c)
 *     EthernetAddressType @ 0x1C0165DF8 (EthernetAddressType.c)
 *     IppCompareRoutineAvl @ 0x1C0168E20 (IppCompareRoutineAvl.c)
 *     IppAddRttSampleToLocationTable @ 0x1C0169188 (IppAddRttSampleToLocationTable.c)
 *     IppEnumerateAllLocationTables @ 0x1C01697BC (IppEnumerateAllLocationTables.c)
 *     IppFindAdjacentRows @ 0x1C0169974 (IppFindAdjacentRows.c)
 *     IppMatchRttRow @ 0x1C0169E04 (IppMatchRttRow.c)
 *     IppRedirectPath @ 0x1C016A290 (IppRedirectPath.c)
 *     IppSendRedirect @ 0x1C016A700 (IppSendRedirect.c)
 *     IppFindProxyNeighbor @ 0x1C016ADD8 (IppFindProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C016B030 (IppGetNextProxyNeighborOnInterface.c)
 *     IppFindLocalMulticastSource @ 0x1C016D6E4 (IppFindLocalMulticastSource.c)
 *     IppFindSessionMulticastSource @ 0x1C016D740 (IppFindSessionMulticastSource.c)
 *     IppFindMfeUnderLock @ 0x1C016E88C (IppFindMfeUnderLock.c)
 *     IPsecDoPendCtxt5TuplesMatch @ 0x1C0175970 (IPsecDoPendCtxt5TuplesMatch.c)
 *     IppFindEchoRequest @ 0x1C017D680 (IppFindEchoRequest.c)
 *     Ipv6pGetNextPotentialRouterUnderLock @ 0x1C0180E90 (Ipv6pGetNextPotentialRouterUnderLock.c)
 *     Ipv6pHandleMldQuery @ 0x1C01851DC (Ipv6pHandleMldQuery.c)
 *     FlIfpAllocateIsolationInterface @ 0x1C0187B28 (FlIfpAllocateIsolationInterface.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0188670 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAcceptPacket @ 0x1C01979F4 (FlpAcceptPacket.c)
 *     IPsecIsLocalIPAddrLower @ 0x1C0205520 (IPsecIsLocalIPAddrLower.c)
 *     IPsecArePeerTokensIdentical @ 0x1C02089D4 (IPsecArePeerTokensIdentical.c)
 *     IPsecAreTunnelEndpointsSameAsIPHeader @ 0x1C020CCC0 (IPsecAreTunnelEndpointsSameAsIPHeader.c)
 *     IPsecDoesFwdStateMatchPkt @ 0x1C020D5C8 (IPsecDoesFwdStateMatchPkt.c)
 *     IPsecUpdateFwdStateTokenInfo @ 0x1C020E488 (IPsecUpdateFwdStateTokenInfo.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C020EFC8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IdpQosLookupFlow @ 0x1C02166E8 (IdpQosLookupFlow.c)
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
