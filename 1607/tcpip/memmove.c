/*
 * XREFs of memmove @ 0x1C00C5D40
 * Callers:
 *     IpNlpSetPathInfo @ 0x1C000C110 (IpNlpSetPathInfo.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C0011FB0 (IpNlpFastContinueSendDatagram.c)
 *     IppCreateClonePacketForRaw @ 0x1C00168F8 (IppCreateClonePacketForRaw.c)
 *     IppProcessRawData @ 0x1C0016D2C (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C0019908 (IppProcessAncillaryData.c)
 *     TcpCreateTimeWaitTcb @ 0x1C0019DC4 (TcpCreateTimeWaitTcb.c)
 *     IppAllocatePathUnderLock @ 0x1C001AD64 (IppAllocatePathUnderLock.c)
 *     IppUpdateNeighborAddress @ 0x1C001C220 (IppUpdateNeighborAddress.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C001E330 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     IpGetAllNeighborParameters @ 0x1C001EA70 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C001EBE8 (IppFillNeighborParametersUnderLock.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C00201B4 (IppEnumerateAdaptiveTableEntry.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C0021030 (IppEnumerateInterfaceAddresses.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0021810 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C0021E58 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C0022920 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C00262D0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppSendError @ 0x1C0029128 (IppSendError.c)
 *     ProcessALEForTransportPacket @ 0x1C002DBE0 (ProcessALEForTransportPacket.c)
 *     IppInternalQueryAncillaryData @ 0x1C0035994 (IppInternalQueryAncillaryData.c)
 *     IppFindOrCreatePath @ 0x1C0035C80 (IppFindOrCreatePath.c)
 *     UdpReceiveDatagrams @ 0x1C0036C10 (UdpReceiveDatagrams.c)
 *     TcpSegmentTcbSend @ 0x1C003EA70 (TcpSegmentTcbSend.c)
 *     IppSendDatagramsCommon @ 0x1C00467E0 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C0048570 (IppPacketizeDatagrams.c)
 *     Ipv4pFillProtocolHeader @ 0x1C004C0C0 (Ipv4pFillProtocolHeader.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C004C450 (Ipv4pFragmentPacketHelper.c)
 *     IppFindNextHopAtDpc @ 0x1C004EC50 (IppFindNextHopAtDpc.c)
 *     IpGetAllRouteParameters @ 0x1C00522E0 (IpGetAllRouteParameters.c)
 *     IppFillPathInformation @ 0x1C0059C80 (IppFillPathInformation.c)
 *     IpNlpQuerySessionInfo @ 0x1C0059F90 (IpNlpQuerySessionInfo.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C005AB10 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C005AE84 (IppGetAllBestRouteParameters.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C005BDC4 (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C005C34C (IppFindNextHopAndSourceAtDpc.c)
 *     UdpIoControlEndpoint @ 0x1C00605F0 (UdpIoControlEndpoint.c)
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C0071258 (TcpCreateAndConnectTcb.c)
 *     IpNlpInheritSessionInfo @ 0x1C0071D50 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0071EF8 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     WfpAlepCopyByteBlob @ 0x1C00761C8 (WfpAlepCopyByteBlob.c)
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 *     WfpAleProcessSocketOption @ 0x1C0076C04 (WfpAleProcessSocketOption.c)
 *     Fl48pSendArpPacket @ 0x1C00784B8 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C0078B00 (Ipv6pSendNeighborSolicitation.c)
 *     InetStartInspectionModule @ 0x1C007EC98 (InetStartInspectionModule.c)
 *     TcpCreateListener @ 0x1C0086558 (TcpCreateListener.c)
 *     IpGetAllGlobalParameters @ 0x1C008B560 (IpGetAllGlobalParameters.c)
 *     IpGetAllCompartmentParameters @ 0x1C008D080 (IpGetAllCompartmentParameters.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C008F0B4 (IppQueueMulticastDiscoveryRecord.c)
 *     IppCreateUnicastRoute @ 0x1C0090E68 (IppCreateUnicastRoute.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00911D4 (WfpAleExtractExplicitCredentials.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C0091BB8 (GetV6TupleKeyFromEmbeddedPacket.c)
 *     IppSetWolParametersWorker @ 0x1C0091E10 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C0091ED8 (IppUpdateWolForAllAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C0093140 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     TcpQueryBinaryValueKey @ 0x1C0093A3C (TcpQueryBinaryValueKey.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0094870 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     FlpSetTaskOffloadParameters @ 0x1C0095B70 (FlpSetTaskOffloadParameters.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C0097C90 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C0097DA0 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     EQoSCreatePolicyOwner @ 0x1C0098D68 (EQoSCreatePolicyOwner.c)
 *     FltpInitializeInterface @ 0x1C009B220 (FltpInitializeInterface.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C009B5D8 (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C009EF50 (Ipv6pConfigureIscsiInterface.c)
 *     IppInitializeNeighbor @ 0x1C00A2A18 (IppInitializeNeighbor.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00A2FA0 (IpGetAllResolveNeighborParameters.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C00A34E0 (IpFlcReturnNetworkAddressList.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00A5634 (IppGetAllUnicastAddressesOnHost.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C00A61A0 (IppNotifyAddressChangeAtPassive.c)
 *     IppGetAllLocalAddressParameters @ 0x1C00A66DC (IppGetAllLocalAddressParameters.c)
 *     IppSetMulticastSessionState @ 0x1C00A7C0C (IppSetMulticastSessionState.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C00A839C (IppAddSourcesToMulticastSessionState.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C00A886C (IppAddSourcesToMulticastGroup.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A8AA8 (IppGetMulticastSessionStateSourceList.c)
 *     IppCreateLocalAddress @ 0x1C00A8CC4 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C00A92B8 (IppFindOrCreateLocalAddressIdentifier.c)
 *     FlpCreateGroup @ 0x1C00A9C10 (FlpCreateGroup.c)
 *     FlpCoalesceMulticastSet @ 0x1C00AA900 (FlpCoalesceMulticastSet.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C00AAF14 (IppSendMulticastDiscoveryRecords.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB100 (MldpCreateMulticastDiscoveryReport.c)
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C00ABFCC (FlpValidateAndUpdateStatusIndication.c)
 *     FlpRestartPnpEvent @ 0x1C00AD7B8 (FlpRestartPnpEvent.c)
 *     FlBindAdapter @ 0x1C00AE6B0 (FlBindAdapter.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00AFFA0 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     FlpSetWolPattern @ 0x1C00B08C8 (FlpSetWolPattern.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B7BD0 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00BA760 (Ipv4pReassemblyTimeout.c)
 *     IppFillPathRodUnderLock @ 0x1C00BC6F4 (IppFillPathRodUnderLock.c)
 *     EQoSSetNetPolicy @ 0x1C00BE1D4 (EQoSSetNetPolicy.c)
 *     EQoSCreatePolicyTable @ 0x1C00BE3D4 (EQoSCreatePolicyTable.c)
 *     EQoSpCreateAppName @ 0x1C00BEEC4 (EQoSpCreateAppName.c)
 *     FlSetAllInterfaceParameters @ 0x1C00C24B0 (FlSetAllInterfaceParameters.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00C43DC (TlShimDiscoverPhysicalNexthopInterface.c)
 *     InetInspectTcbControl @ 0x1C0118D90 (InetInspectTcbControl.c)
 *     TcpOptionsForSynSend @ 0x1C011B7A8 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C011FA20 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C0121304 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C0127618 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0129494 (TcpCreateSynTcb.c)
 *     TcpWsdFindCacheEntry @ 0x1C012D218 (TcpWsdFindCacheEntry.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012E254 (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C013671C (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C0137F58 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0139200 (AlepCreateRedirectCallbackContext.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C01394D4 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     TlShimInjectRedirectedPacket @ 0x1C013AFA8 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013C8E8 (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C013E140 (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C01419B8 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C0144690 (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0144DE8 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C01459B0 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0147128 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C014808C (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014B7E0 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014BEE8 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014C294 (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C014F8A0 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0150F24 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSSetUrlEntry @ 0x1C015271C (EQoSSetUrlEntry.c)
 *     EQoSpReturnNetPolicy @ 0x1C0153858 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0153DBC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C0154294 (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0154C68 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0155DF0 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C01578E4 (WfpBufferCopy.c)
 *     IppLogMediaSenseEvent @ 0x1C0159754 (IppLogMediaSenseEvent.c)
 *     IppBuildFirstHeader @ 0x1C015AB7C (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015AEC0 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015B620 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015BBB0 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015BE80 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C015C2C4 (IppProcessSessionState.c)
 *     IppGetForwardInjectionParameters @ 0x1C015CF40 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C015E3D4 (IppReverseGenericAddressArray.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C015F25C (IppCreateForwardPath.c)
 *     IpEnumerateAllNeighbors @ 0x1C0162160 (IpEnumerateAllNeighbors.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C0162C90 (IppNotifyNeighborChangeAtPassive.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0163CA0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0163F20 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C016412C (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C0164634 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0164B70 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C0165108 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C0166DE0 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C0166E6C (IppFillPacketInfoCmsg.c)
 *     IppCreateProxyNeighbor @ 0x1C016ACA8 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C016B030 (IppGetNextProxyNeighborOnInterface.c)
 *     IppAllocateIpsPacketChain @ 0x1C016C32C (IppAllocateIpsPacketChain.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C016D818 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C016E364 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C016E4D4 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C016EFD0 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C016FA84 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     IppSortDestinationAddresses @ 0x1C01721CC (IppSortDestinationAddresses.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0172C50 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C01732D0 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C01738EC (IppUpdateNeighborOffloadHelper.c)
 *     IppNotifyEchoRequestChange @ 0x1C017490C (IppNotifyEchoRequestChange.c)
 *     IppAddPrefixPolicy @ 0x1C0174FE0 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C01750E8 (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C0175328 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C0176464 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C01793D4 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C017DB98 (Ipv4SetEchoRequestCreate.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C017EFF0 (Ipv4ShiftRoutingHeader.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01816D0 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C01819E0 (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0182818 (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C0183B20 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C0183F70 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C0184DF0 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C0185850 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C0186E98 (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C0187678 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C01877D0 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C0187C7C (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C0188390 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C0188460 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0188670 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0189C88 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C0189EE8 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C018A234 (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C018A428 (FlpCreateTcpWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C018C444 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C018C638 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C018CD60 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C018CE10 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C018D420 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C018D580 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C0193BD4 (FillIfEntryWithInterfaceInfo.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C01956B8 (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C01959D4 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C0196234 (ComputeHashKey.c)
 *     WppTraceCallback @ 0x1C01F1C50 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C01F25AC (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C01F33AC (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C01F5CAC (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C01F8338 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C0209F3C (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C020A1DC (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C020A55C (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C020ACD8 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C020AFF0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C020DBCC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C020F50C (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C020F5D4 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C020F778 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C0213CC4 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0213D28 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C0214384 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0214424 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C0218B18 (RssPrepareReceiveScaleParameters.c)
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
