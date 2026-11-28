/*
 * XREFs of memmove @ 0x1C00BBF00
 * Callers:
 *     IppUpdateWolForAllAddresses @ 0x1C0005074 (IppUpdateWolForAllAddresses.c)
 *     IppSetWolParametersWorker @ 0x1C0005140 (IppSetWolParametersWorker.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00058A0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00060DC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0006178 (Ipv6pConfigureIscsiInterface.c)
 *     FlBindAdapter @ 0x1C0007730 (FlBindAdapter.c)
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00098C0 (FlpValidateAndUpdateStatusIndication.c)
 *     FlpRestartPnpEvent @ 0x1C000AE70 (FlpRestartPnpEvent.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C000C000 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C000C960 (IppNotifyAddressChangeAtPassive.c)
 *     FlpSetTaskOffloadParameters @ 0x1C000D5C0 (FlpSetTaskOffloadParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C000E740 (IpFlcReturnNetworkAddressList.c)
 *     IppGetNextAddress @ 0x1C000E9EC (IppGetNextAddress.c)
 *     IppUpdateNeighborAddress @ 0x1C000F1C0 (IppUpdateNeighborAddress.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00107E0 (IpGetAllResolveNeighborParameters.c)
 *     WfpAleProcessSocketOption @ 0x1C00124CC (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0012698 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C00131A4 (WfpAlepCopyByteBlob.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0015F14 (IppEnumerateAdaptiveTableEntry.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C001713C (IppGetMulticastSessionStateSourceList.c)
 *     IppSetMulticastSessionState @ 0x1C00171A0 (IppSetMulticastSessionState.c)
 *     FlpCoalesceMulticastSet @ 0x1C0017974 (FlpCoalesceMulticastSet.c)
 *     IppModifyMulticastGroupUnderLock @ 0x1C0017C58 (IppModifyMulticastGroupUnderLock.c)
 *     IppProcessMulticastDiscoveryQuery @ 0x1C0018150 (IppProcessMulticastDiscoveryQuery.c)
 *     IppCreateAndInitializeNeighbor @ 0x1C0018554 (IppCreateAndInitializeNeighbor.c)
 *     IppCreateLocalAddress @ 0x1C0019BD8 (IppCreateLocalAddress.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C001A6F0 (IppAddSourcesToMulticastSessionState.c)
 *     FlpCreateGroup @ 0x1C001A748 (FlpCreateGroup.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C001AF44 (IppFillNeighborParametersUnderLock.c)
 *     IpGetAllNeighborParameters @ 0x1C001B050 (IpGetAllNeighborParameters.c)
 *     IppGetNeighborSolicitationSource @ 0x1C001B4F4 (IppGetNeighborSolicitationSource.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C001C6C0 (MldpCreateMulticastDiscoveryReport.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C001CB28 (IppSendMulticastDiscoveryRecords.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C001CDE8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C001D55C (IppQueueMulticastDiscoveryRecord.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C001D670 (IgmppCreateMulticastDiscoveryReport.c)
 *     IpGetAllLocalUnicastAddressParameters @ 0x1C001E000 (IpGetAllLocalUnicastAddressParameters.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0021108 (IppEnumerateInterfaceAddresses.c)
 *     IpGetAllRouteParameters @ 0x1C0021F50 (IpGetAllRouteParameters.c)
 *     IppFindNextHopAtDpc @ 0x1C00234C0 (IppFindNextHopAtDpc.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0026060 (IppFindNextHopAndSourceAtDpc.c)
 *     IppGetAllBestRouteParameters @ 0x1C0027438 (IppGetAllBestRouteParameters.c)
 *     TcpCreateTimeWaitTcb @ 0x1C002B7FC (TcpCreateTimeWaitTcb.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C002D82C (IppGetAllUnicastAddressesOnHost.c)
 *     IpNlpSetPathInfo @ 0x1C0034120 (IpNlpSetPathInfo.c)
 *     ProcessALEForTransportPacket @ 0x1C0042650 (ProcessALEForTransportPacket.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C0043A40 (Ipv4pFragmentPacketHelper.c)
 *     FlpSendPacketsHelper @ 0x1C0043FA0 (FlpSendPacketsHelper.c)
 *     IppSendDatagramsCommon @ 0x1C0044380 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0045C70 (IppPacketizeDatagrams.c)
 *     Ipv4pFillProtocolHeader @ 0x1C0046220 (Ipv4pFillProtocolHeader.c)
 *     TcpSegmentTcbSend @ 0x1C00528B0 (TcpSegmentTcbSend.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0053DE0 (IpNlpFastContinueSendDatagram.c)
 *     TcpCreateListener @ 0x1C0067724 (TcpCreateListener.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0068450 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C006B000 (Ipv6pSendNeighborAdvertisement.c)
 *     IppCreateUnicastRoute @ 0x1C006B5D4 (IppCreateUnicastRoute.c)
 *     Fl48pSendArpPacket @ 0x1C006B8E0 (Fl48pSendArpPacket.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C006C004 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IpNlpInheritSessionInfo @ 0x1C0070FC0 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071158 (TcpCreateAndConnectTcb.c)
 *     TcpIoControlTcb @ 0x1C0072150 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C007409C (UdpIoControlEndpoint.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IppInternalQueryAncillaryData @ 0x1C007C838 (IppInternalQueryAncillaryData.c)
 *     IppCreateClonePacketForRaw @ 0x1C007CE7C (IppCreateClonePacketForRaw.c)
 *     UdpReceiveDatagrams @ 0x1C007D760 (UdpReceiveDatagrams.c)
 *     IppFindOrCreatePath @ 0x1C0081A20 (IppFindOrCreatePath.c)
 *     IpNlpQuerySessionInfo @ 0x1C0085920 (IpNlpQuerySessionInfo.c)
 *     IppFillPathInformation @ 0x1C0086544 (IppFillPathInformation.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00886F8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C008D30C (TcpCreateAndAcceptTcb.c)
 *     EnumUniFilters @ 0x1C00960D4 (EnumUniFilters.c)
 *     IppProcessAncillaryData @ 0x1C009626C (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1C00976B4 (IppAllocatePathUnderLock.c)
 *     IppProcessRawData @ 0x1C0098BE4 (IppProcessRawData.c)
 *     FlpSetWolPattern @ 0x1C009B498 (FlpSetWolPattern.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A053C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00A1DB0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00A1E00 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C00A2020 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     IpGetAllGlobalParameters @ 0x1C00A5A10 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A6660 (IpGetAllCompartmentParameters.c)
 *     EQoSCreatePolicyOwner @ 0x1C00AB800 (EQoSCreatePolicyOwner.c)
 *     InetStartInspectionModule @ 0x1C00B1228 (InetStartInspectionModule.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00B7398 (WfpAleExtractExplicitCredentials.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00B8000 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C00B837C (TcpQueryBinaryValueKey.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C00BB6EC (RngGetBufferRngPoolUnderLock.c)
 *     TcpOptionsForSynSend @ 0x1C012108C (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C01255D0 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0126ED4 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C012993C (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C012E2EC (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0132C7C (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C013B940 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C013D700 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C013ED30 (AlepCreateRedirectCallbackContext.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C013F05C (GetV4TupleKeyFromEmbeddedPacket.c)
 *     TlShimInjectRedirectedPacket @ 0x1C01416C8 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C01435D4 (WfpTagAppIdToNblForRio.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C01450E8 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C01460D4 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C014A474 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C014CFDC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C014D244 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C014D7B8 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C014E4F0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C014FD24 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0150BE4 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0155330 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C0155A78 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0155E18 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C0158AD4 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C015A480 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C015BE1C (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C015CF40 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C015D018 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C015D60C (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C015E808 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C015ED74 (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C015F240 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C01602F8 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0162610 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C0164BC0 (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C0165E30 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C01672C8 (IppLogMediaSenseEvent.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C016966C (IppCreateForwardPath.c)
 *     IppFillPathRodUnderLock @ 0x1C0169880 (IppFillPathRodUnderLock.c)
 *     IppBuildFirstHeader @ 0x1C016DC10 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C016DFBC (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C016E780 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C016ED20 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C016EFF0 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C016F448 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C0170350 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0171AD0 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0171FB0 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0173CC0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0173F60 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C0174284 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0174798 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0174DD4 (IppFindOrCreateWolContext.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0174FC0 (IppGetAllLocalAddressParameters.c)
 *     IppSetWolContext @ 0x1C0175594 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0176FD8 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0177060 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C017C3E0 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C017DC70 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C017E020 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C017E354 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C017F19C (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C017F320 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C017FE6C (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0180934 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0180E6C (IppGroupFragments.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0183CD0 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C0184368 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C018499C (IppUpdateNeighborOffloadHelper.c)
 *     IppNotifyEchoRequestChange @ 0x1C0185C28 (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C0186510 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C0186624 (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0186884 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0188E40 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C018CC28 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4pCompactFragmentationHeader @ 0x1C0190214 (Ipv4pCompactFragmentationHeader.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0192C7C (Ipv4SetEchoRequestCreate.c)
 *     Ipv4pReassembleDatagram @ 0x1C01943C8 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C0194750 (Ipv4pReassemblyTimeout.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C019542C (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C019707C (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0198A70 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0198D88 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C019B3BC (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C019C77C (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C019CB30 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C019D9C0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C019E450 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C019FCEC (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C01A04E4 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01A0640 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C01A0ACC (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C01A1130 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C01A1200 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C01A1430 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C01A1610 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C01A22F0 (FltpInitializeInterface.c)
 *     FlpAddLocalPortWolPattern @ 0x1C01A3500 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01A3780 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C01A3AEC (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C01A3CD8 (FlpCreateTcpWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C01A615C (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C01A633C (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C01A6B60 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01A6C10 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C01A7260 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C01A73B0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C01ADF24 (FillIfEntryWithInterfaceInfo.c)
 *     EdpAuditLogApplicationLearningNetwork @ 0x1C01AF700 (EdpAuditLogApplicationLearningNetwork.c)
 *     CreateNewEventEntry @ 0x1C01B0090 (CreateNewEventEntry.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01B0E10 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C01B1C14 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C01B2598 (ComputeHashKey.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C01B4A7C (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     WppTraceCallback @ 0x1C021A550 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C021AF20 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C021BDC0 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C021E75C (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C0220E30 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0231314 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C02315D0 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C0231960 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C02320FC (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C0232420 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C0235FA4 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C0237944 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0237A34 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0237BDC (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C023CBCC (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C023CC34 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C023D2C4 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C023D36C (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0241690 (RssPrepareReceiveScaleParameters.c)
 * Callees:
 *     <none>
 */

void *__cdecl memmove(void *a1, const void *Src, size_t Size)
{
  __m128i *v3; // r11
  bool v4; // cf
  unsigned __int64 v5; // rdx
  size_t k; // r9
  __int64 v7; // rax
  size_t m; // r8
  char v9; // al
  unsigned int v11; // ecx
  size_t v12; // r9
  __m128i v13; // xmm0
  __m128i v14; // xmm1
  int v15; // eax
  int v16; // eax
  __m128i v17; // xmm1
  __m128i v18; // xmm1
  __m128i *v19; // rcx
  size_t i; // r9
  __int64 v21; // rax
  size_t j; // r8
  __int8 v23; // al
  __m128i *v24; // rax
  __int64 v25; // rcx
  size_t v26; // r9
  __m128i v27; // xmm0
  __m128i v28; // xmm1
  int v29; // eax
  int v30; // eax
  __m128i v31; // xmm1
  __m128i v32; // xmm1
  _UNKNOWN *retaddr; // [rsp+0h] [rbp+0h] BYREF

  v3 = (__m128i *)a1;
  v4 = Src < a1;
  v5 = (_BYTE *)Src - (_BYTE *)a1;
  if ( v4 )
  {
    v19 = (__m128i *)((char *)a1 + Size);
    if ( Size >= 0x4F )
    {
      if ( v5 > 0xFFFFFFFFFFFFFFF0uLL )
      {
        for ( ; ((unsigned __int8)v19 & 0xF) != 0; v19->m128i_i8[0] = v19->m128i_i8[v5] )
        {
          v19 = (__m128i *)((char *)v19 - 1);
          --Size;
        }
      }
      else
      {
        v24 = v19;
        v25 = (unsigned __int8)v19 & 0xF;
        if ( (_DWORD)v25 )
        {
          Size -= (unsigned int)v25;
          v25 = -(__int64)(unsigned int)v25;
          v24[-1] = _mm_loadu_si128((__m128i *)((char *)v24 + v5 - 16));
        }
        v19 = (__m128i *)((char *)v24 + v25);
      }
      v26 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 > 0xFFFFFFFFFFFFFE00uLL )
        goto xmov40;
      do
      {
        v29 = 4;
        do
        {
          v19 -= 8;
          _mm_prefetch(&v19->m128i_i8[v5], 0);
          _mm_prefetch(&v19[4].m128i_i8[v5], 0);
          --v29;
        }
        while ( v29 );
        v19 += 32;
        v30 = 8;
        do
        {
          v31 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          _mm_stream_si128(v19 - 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16)));
          _mm_stream_si128(v19 - 2, v31);
          v19 -= 4;
          v32 = _mm_loadu_si128((__m128i *)((char *)v19 + v5));
          _mm_stream_si128(v19 + 1, _mm_loadu_si128((__m128i *)((char *)v19 + v5 + 16)));
          _mm_stream_si128(v19, v32);
          --v30;
        }
        while ( v30 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v26 = Size >> 5;
      if ( Size >> 5 )
      {
xmov40:
        Size &= 0x1Fu;
        do
        {
          v27 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 16));
          v28 = _mm_loadu_si128((__m128i *)((char *)v19 + v5 - 32));
          v19 -= 2;
          v19[1] = v27;
          *v19 = v28;
          --v26;
        }
        while ( v26 );
      }
    }
    for ( i = Size >> 3; i; v19->m128i_i64[0] = v21 )
    {
      v21 = *(__int64 *)((char *)&v19->m128i_i64[-1] + v5);
      v19 = (__m128i *)((char *)v19 - 8);
      --i;
    }
    for ( j = Size & 7; j; v19->m128i_i8[0] = v23 )
    {
      v23 = v19->m128i_i8[v5 - 1];
      v19 = (__m128i *)((char *)v19 - 1);
      --j;
    }
    return v3;
  }
  else
  {
    if ( Size >= 0x4F )
    {
      if ( v5 < 0x10 )
      {
        for ( ; ((unsigned __int8)a1 & 0xF) != 0; a1 = (char *)a1 + 1 )
        {
          --Size;
          *(_BYTE *)a1 = *((_BYTE *)a1 + v5);
        }
      }
      else
      {
        v11 = -(int)a1 & 0xF;
        if ( v11 )
        {
          Size -= v11;
          *v3 = _mm_loadu_si128((__m128i *)((char *)v3 + v5));
        }
        a1 = &v3->m128i_i8[v11];
      }
      v12 = Size >> 5;
      if ( Size >> 5 <= 0x2000 || v5 < 0x200 )
        goto xcpy40;
      do
      {
        v15 = 4;
        do
        {
          _mm_prefetch((const char *)a1 + v5, 0);
          _mm_prefetch((const char *)a1 + v5 + 64, 0);
          a1 = (char *)a1 + 128;
          --v15;
        }
        while ( v15 );
        a1 = (char *)a1 - 512;
        v16 = 8;
        do
        {
          v17 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          _mm_stream_si128((__m128i *)a1, _mm_loadu_si128((const __m128i *)((char *)a1 + v5)));
          _mm_stream_si128((__m128i *)a1 + 1, v17);
          a1 = (char *)a1 + 64;
          v18 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 16));
          _mm_stream_si128((__m128i *)a1 - 2, _mm_loadu_si128((const __m128i *)((char *)a1 + v5 - 32)));
          _mm_stream_si128((__m128i *)a1 - 1, v18);
          --v16;
        }
        while ( v16 );
        Size -= 512LL;
      }
      while ( Size >= 0x200 );
      _InterlockedOr8((volatile signed __int8 *)&retaddr, 0);
      v12 = Size >> 5;
      if ( Size >> 5 )
      {
xcpy40:
        Size &= 0x1Fu;
        do
        {
          v13 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5));
          v14 = _mm_loadu_si128((const __m128i *)((char *)a1 + v5 + 16));
          a1 = (char *)a1 + 32;
          *((__m128i *)a1 - 2) = v13;
          *((__m128i *)a1 - 1) = v14;
          --v12;
        }
        while ( v12 );
      }
    }
    for ( k = Size >> 3; k; *((_QWORD *)a1 - 1) = v7 )
    {
      v7 = *(_QWORD *)((char *)a1 + v5);
      a1 = (char *)a1 + 8;
      --k;
    }
    for ( m = Size & 7; m; *((char *)a1 - 1) = v9 )
    {
      v9 = *((_BYTE *)a1 + v5);
      a1 = (char *)a1 + 1;
      --m;
    }
    return v3;
  }
}
