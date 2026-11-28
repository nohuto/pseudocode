/*
 * XREFs of memmove @ 0x1C00BCFC0
 * Callers:
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0001838 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C0002DA4 (WfpAleExtractExplicitCredentials.c)
 *     WfpAleProcessSocketOption @ 0x1C0003B64 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0004024 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C0005468 (WfpAlepCopyByteBlob.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C00059D8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateAndAcceptTcb @ 0x1C0007EA0 (TcpCreateAndAcceptTcb.c)
 *     ProcessALEForTransportPacket @ 0x1C0011BF0 (ProcessALEForTransportPacket.c)
 *     TcpCreateAndConnectTcb @ 0x1C001EA74 (TcpCreateAndConnectTcb.c)
 *     UdpIoControlEndpoint @ 0x1C00207D0 (UdpIoControlEndpoint.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C0026824 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0028C90 (Ipv6pSendNeighborAdvertisement.c)
 *     IppGetAllBestRouteParameters @ 0x1C002D3C4 (IppGetAllBestRouteParameters.c)
 *     IppFillUnicastRouteData @ 0x1C002DE50 (IppFillUnicastRouteData.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C002E2D4 (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C002FDEC (IppFindNextHopAndSourceAtDpc.c)
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     IppFindOrCreatePath @ 0x1C0035FD0 (IppFindOrCreatePath.c)
 *     IppProcessRawData @ 0x1C00371CC (IppProcessRawData.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0037840 (IpNlpFastContinueSendDatagram.c)
 *     IppSendDatagramsCommon @ 0x1C00387F0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 *     TcpCreateTimeWaitTcb @ 0x1C005BD98 (TcpCreateTimeWaitTcb.c)
 *     UdpReceiveDatagrams @ 0x1C005DB10 (UdpReceiveDatagrams.c)
 *     IppGetAllLocalAddressParameters @ 0x1C006065C (IppGetAllLocalAddressParameters.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0060B70 (IppEnumerateInterfaceAddresses.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C0061330 (IppGetAllUnicastAddressesOnHost.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0063DDC (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0064764 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IpNlpInheritSessionInfo @ 0x1C0064B60 (IpNlpInheritSessionInfo.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0064D50 (IppFillNeighborParametersUnderLock.c)
 *     IppInitializeNeighbor @ 0x1C0064F78 (IppInitializeNeighbor.c)
 *     TcpCreateListener @ 0x1C0066698 (TcpCreateListener.c)
 *     IpGetAllNeighborParameters @ 0x1C0066920 (IpGetAllNeighborParameters.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C0066B70 (IppEnumerateAdaptiveTableEntry.c)
 *     IpGetAllRouteParameters @ 0x1C006A450 (IpGetAllRouteParameters.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006AEB0 (Ipv4pFragmentPacketHelper.c)
 *     Ipv4pFillProtocolHeader @ 0x1C006BF90 (Ipv4pFillProtocolHeader.c)
 *     IpNlpQuerySessionInfo @ 0x1C0073EC0 (IpNlpQuerySessionInfo.c)
 *     IppCreateClonePacketForRaw @ 0x1C0077028 (IppCreateClonePacketForRaw.c)
 *     IppInternalQueryAncillaryData @ 0x1C00772A4 (IppInternalQueryAncillaryData.c)
 *     IppProcessAncillaryData @ 0x1C0078F20 (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1C0079D08 (IppAllocatePathUnderLock.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C007AAE0 (IgmppCreateMulticastDiscoveryReport.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C007C6DC (GetV6TupleKeyFromEmbeddedPacket.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007E12C (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     Fl48pSendArpPacket @ 0x1C007E3B8 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C007F2A0 (FlpSendPacketsHelper.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C007F8E0 (Ipv6pSendNeighborSolicitation.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C00807B8 (Ipv6SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1C00814AC (IppNotifyEchoRequestChange.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C008172C (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C008188C (FlpCreateTcpSynWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0081D60 (FlpSetArpNDOffload.c)
 *     IppAddWolForAddress @ 0x1C00828F0 (IppAddWolForAddress.c)
 *     IppSetWolContext @ 0x1C0082A54 (IppSetWolContext.c)
 *     IppFindOrCreateWolContext @ 0x1C0082BD8 (IppFindOrCreateWolContext.c)
 *     IppClearWolContext @ 0x1C0082D30 (IppClearWolContext.c)
 *     IppSetMulticastSessionState @ 0x1C0086ED8 (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00877C4 (IppAddSourcesToMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0087C80 (IppAddSourcesToMulticastGroup.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C0087FE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppCreateLocalAddress @ 0x1C00883F8 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00889D4 (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C0088CE4 (IppGetMulticastSessionStateSourceList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0089350 (MldpCreateMulticastDiscoveryReport.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C008BF30 (IpGetAllResolveNeighborParameters.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C008D3E4 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C008D7EC (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C008EA2C (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     InetStartInspectionModule @ 0x1C009259C (InetStartInspectionModule.c)
 *     IpGetAllGlobalParameters @ 0x1C0096440 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C0098C00 (IpGetAllCompartmentParameters.c)
 *     FltpInitializeInterface @ 0x1C0099330 (FltpInitializeInterface.c)
 *     FlBindAdapter @ 0x1C0099B90 (FlBindAdapter.c)
 *     FlpRestartPnpEvent @ 0x1C009AB40 (FlpRestartPnpEvent.c)
 *     FlpCoalesceMulticastSet @ 0x1C009AF14 (FlpCoalesceMulticastSet.c)
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C009B84C (FlpValidateAndUpdateStatusIndication.c)
 *     FlpSetTaskOffloadParameters @ 0x1C009BCA0 (FlpSetTaskOffloadParameters.c)
 *     FlpSetWolPattern @ 0x1C009BF4C (FlpSetWolPattern.c)
 *     FlpCreateGroup @ 0x1C009C5F0 (FlpCreateGroup.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00A2184 (IppSendMulticastDiscoveryRecords.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A2CA0 (IpFlcReturnNetworkAddressList.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A42F0 (IppQueueMulticastDiscoveryRecord.c)
 *     IppCreateUnicastRoute @ 0x1C00A4D80 (IppCreateUnicastRoute.c)
 *     IppUpdateNeighborAddress @ 0x1C00A7A3C (IppUpdateNeighborAddress.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C00A8540 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C00A8F60 (TcpQueryBinaryValueKey.c)
 *     IppSetWolParametersWorker @ 0x1C00A9370 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A9514 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00AA420 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00ACBE0 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00ACDB0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     EQoSCreatePolicyOwner @ 0x1C00AE6BC (EQoSCreatePolicyOwner.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B1A84 (Ipv4pReassembleDatagram.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00B4ACC (IppFillPathRodUnderLock.c)
 *     EQoSSetNetPolicy @ 0x1C00B6A88 (EQoSSetNetPolicy.c)
 *     EQoSCreatePolicyTable @ 0x1C00B6C88 (EQoSCreatePolicyTable.c)
 *     EQoSpCreateAppName @ 0x1C00B7754 (EQoSpCreateAppName.c)
 *     FlSetAllInterfaceParameters @ 0x1C00BA6F0 (FlSetAllInterfaceParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BBC14 (TlShimDiscoverPhysicalNexthopInterface.c)
 *     InetInspectTcbControl @ 0x1C0114360 (InetInspectTcbControl.c)
 *     TcpPlumbWakePattern @ 0x1C0119F00 (TcpPlumbWakePattern.c)
 *     TcpGetIsn @ 0x1C012128C (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0123068 (TcpCreateSynTcb.c)
 *     TcpWsdFindCacheEntry @ 0x1C012690C (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C0127AE8 (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C012E248 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C012FF3C (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C013118C (AlepCreateRedirectCallbackContext.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C0131460 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0132F2C (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C0134798 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C0135EAC (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01395E8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C013BD6C (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C013BFC4 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C013C598 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C013D160 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C013EF50 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C0142200 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C01428F8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C0142CA4 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C01458BC (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0146F74 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSSetUrlEntry @ 0x1C014863C (EQoSSetUrlEntry.c)
 *     EQoSpReturnNetPolicy @ 0x1C0149758 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0149CDC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C014A1CC (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C014AC18 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C014BE80 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C014E0C4 (WfpBufferCopy.c)
 *     IppLogMediaSenseEvent @ 0x1C014F8A4 (IppLogMediaSenseEvent.c)
 *     IppBuildFirstHeader @ 0x1C0150B30 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C0150EFC (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C0151650 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C0151BF0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C0151DE4 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C0152228 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C0153160 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C01544D4 (IppReverseGenericAddressArray.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C01552B8 (IppCreateForwardPath.c)
 *     IpEnumerateAllNeighbors @ 0x1C0157220 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0157DE0 (IppNotifyNeighborChangeAtPassive.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0158DA0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppDadLogEvent @ 0x1C015935C (IppDadLogEvent.c)
 *     IppFillDestinationCmsg @ 0x1C015B1A4 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C015B230 (IppFillPacketInfoCmsg.c)
 *     IppCreateProxyNeighbor @ 0x1C015E6C0 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C015EA44 (IppGetNextProxyNeighborOnInterface.c)
 *     IppAllocateIpsPacketChain @ 0x1C015FC3C (IppAllocateIpsPacketChain.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0161058 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0161B8C (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0161CFC (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C01627C8 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0163278 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C0163784 (IppGroupFragments.c)
 *     IppSortDestinationAddresses @ 0x1C01658D0 (IppSortDestinationAddresses.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0166320 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C01669A0 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C0166FBC (IppUpdateNeighborOffloadHelper.c)
 *     IppAddPrefixPolicy @ 0x1C0167EF0 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C0167FF8 (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0168238 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0169614 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C0170B88 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C0171ED4 (Ipv4ShiftRoutingHeader.c)
 *     Ipv6pSendRedirectHelper @ 0x1C0174490 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01747A0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6pReassembleDatagram @ 0x1C0176230 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C01765D0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C0177290 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C0177CF0 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C0179058 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C017978C (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01798E0 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C0179CF0 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C017A410 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C017A4E0 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C017A6F0 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpCreateTcpWolPattern @ 0x1C017BCF8 (FlpCreateTcpWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C017D954 (FlpSetAddressWolPattern.c)
 *     Fl4tMapAddress @ 0x1C017DD10 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C017DDC0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C017E180 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C017E2E0 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C0184554 (FillIfEntryWithInterfaceInfo.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C0185EE8 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C01861F8 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C0186928 (ComputeHashKey.c)
 *     WppTraceCallback @ 0x1C01E0BF0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C01E1544 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C01E22B0 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C01E4C38 (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C01E72D4 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C01F8DF0 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C01F9090 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C01F9410 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C01F9B88 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C01F9EA0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C01FCA98 (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C01FE3D8 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C01FE4A0 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C01FE640 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C0202B9C (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0202C00 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C020325C (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C02032FC (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0207650 (RssPrepareReceiveScaleParameters.c)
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
