/*
 * XREFs of memmove @ 0x1C00C1300
 * Callers:
 *     TcpCreateTimeWaitTcb @ 0x1C000223C (TcpCreateTimeWaitTcb.c)
 *     IppCreateClonePacketForRaw @ 0x1C00040FC (IppCreateClonePacketForRaw.c)
 *     TcpIoControlTcb @ 0x1C0008350 (TcpIoControlTcb.c)
 *     UdpIoControlEndpoint @ 0x1C000A7E4 (UdpIoControlEndpoint.c)
 *     IpNlpSetSessionInfo @ 0x1C000AF20 (IpNlpSetSessionInfo.c)
 *     ProcessALEForTransportPacket @ 0x1C0016CB0 (ProcessALEForTransportPacket.c)
 *     IppSendDatagramsCommon @ 0x1C001B430 (IppSendDatagramsCommon.c)
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 *     Ipv4pFillProtocolHeader @ 0x1C001F660 (Ipv4pFillProtocolHeader.c)
 *     TcpSegmentTcbSend @ 0x1C002BAD0 (TcpSegmentTcbSend.c)
 *     IpNlpFastContinueSendDatagram @ 0x1C002D250 (IpNlpFastContinueSendDatagram.c)
 *     UdpReceiveDatagrams @ 0x1C0031080 (UdpReceiveDatagrams.c)
 *     IpGetAllRouteParameters @ 0x1C0037130 (IpGetAllRouteParameters.c)
 *     IppFindOrCreatePath @ 0x1C0039260 (IppFindOrCreatePath.c)
 *     IppEnumerateInterfaceAddresses @ 0x1C003AA70 (IppEnumerateInterfaceAddresses.c)
 *     IppFillPathInformation @ 0x1C0040DA0 (IppFillPathInformation.c)
 *     IpNlpQuerySessionInfo @ 0x1C0041110 (IpNlpQuerySessionInfo.c)
 *     TcpCreateAndConnectTcb @ 0x1C004380C (TcpCreateAndConnectTcb.c)
 *     IpNlpInheritSessionInfo @ 0x1C0043E80 (IpNlpInheritSessionInfo.c)
 *     TcpCreateAndConnectTcbRateLimitComplete @ 0x1C0044FE0 (TcpCreateAndConnectTcbRateLimitComplete.c)
 *     TcpCreateListener @ 0x1C0047834 (TcpCreateListener.c)
 *     IppProcessMulticastDiscoveryTimeoutEvents @ 0x1C004ACC8 (IppProcessMulticastDiscoveryTimeoutEvents.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C004B320 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppEnumerateAdaptiveTableEntry @ 0x1C004C954 (IppEnumerateAdaptiveTableEntry.c)
 *     Fl48pSendArpPacket @ 0x1C004D1D0 (Fl48pSendArpPacket.c)
 *     FlpSendPacketsHelper @ 0x1C004D390 (FlpSendPacketsHelper.c)
 *     Ipv6pSendNeighborAdvertisement @ 0x1C004E530 (Ipv6pSendNeighborAdvertisement.c)
 *     Ipv6pUpdateAutoConfiguredAddressesUnderLock @ 0x1C004F0C0 (Ipv6pUpdateAutoConfiguredAddressesUnderLock.c)
 *     IppFindBestSourceAddressOnInterfaceUnderLock @ 0x1C0051D54 (IppFindBestSourceAddressOnInterfaceUnderLock.c)
 *     IppGetAllBestRouteParameters @ 0x1C0052DE8 (IppGetAllBestRouteParameters.c)
 *     IppFindBestSourceAddressOnHost @ 0x1C00543FC (IppFindBestSourceAddressOnHost.c)
 *     IppFindNextHopAndSourceAtDpc @ 0x1C0054960 (IppFindNextHopAndSourceAtDpc.c)
 *     WfpAleProcessSocketOption @ 0x1C0058198 (WfpAleProcessSocketOption.c)
 *     WfpAlepSetSecurity @ 0x1C0058364 (WfpAlepSetSecurity.c)
 *     WfpAlepCopyByteBlob @ 0x1C0058F64 (WfpAlepCopyByteBlob.c)
 *     EnumUniFilters @ 0x1C005E9D4 (EnumUniFilters.c)
 *     IpNlpSetPathInfo @ 0x1C0067C50 (IpNlpSetPathInfo.c)
 *     Ipv4pFragmentPacketHelper @ 0x1C006E7C0 (Ipv4pFragmentPacketHelper.c)
 *     IpGetAllNeighborParameters @ 0x1C00704F0 (IpGetAllNeighborParameters.c)
 *     IppFillNeighborParametersUnderLock @ 0x1C0070678 (IppFillNeighborParametersUnderLock.c)
 *     IppInternalQueryAncillaryData @ 0x1C0072D58 (IppInternalQueryAncillaryData.c)
 *     IppProcessRawData @ 0x1C0073290 (IppProcessRawData.c)
 *     IppProcessAncillaryData @ 0x1C007490C (IppProcessAncillaryData.c)
 *     IppAllocatePathUnderLock @ 0x1C0074FD8 (IppAllocatePathUnderLock.c)
 *     IppGetAllUnicastAddressesOnHost @ 0x1C00754E0 (IppGetAllUnicastAddressesOnHost.c)
 *     GetV6TupleKeyFromEmbeddedPacket @ 0x1C00799CC (GetV6TupleKeyFromEmbeddedPacket.c)
 *     FltAllocateAndCopyDlAddressForNblHelper @ 0x1C007A340 (FltAllocateAndCopyDlAddressForNblHelper.c)
 *     Ipv6pSendNeighborSolicitation @ 0x1C007A6C0 (Ipv6pSendNeighborSolicitation.c)
 *     FlBindAdapter @ 0x1C0083BB0 (FlBindAdapter.c)
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     IpFlcReturnNetworkAddressList @ 0x1C0087230 (IpFlcReturnNetworkAddressList.c)
 *     IppAddSourcesToMulticastGroup @ 0x1C0087B8C (IppAddSourcesToMulticastGroup.c)
 *     IppCreateLocalAddress @ 0x1C0088744 (IppCreateLocalAddress.c)
 *     IppFindOrCreateLocalAddressIdentifier @ 0x1C0088DBC (IppFindOrCreateLocalAddressIdentifier.c)
 *     IppGetAllLocalAddressParameters @ 0x1C0089440 (IppGetAllLocalAddressParameters.c)
 *     FlpCreateGroup @ 0x1C0089B10 (FlpCreateGroup.c)
 *     IppGetNextAddress @ 0x1C0089B80 (IppGetNextAddress.c)
 *     IppInitializeNeighbor @ 0x1C0089E84 (IppInitializeNeighbor.c)
 *     IppNotifyNeighborChangeAtPassive @ 0x1C008AD50 (IppNotifyNeighborChangeAtPassive.c)
 *     IppNotifyAddressChangeAtPassive @ 0x1C008AEE0 (IppNotifyAddressChangeAtPassive.c)
 *     IppAddSourcesToMulticastSessionState @ 0x1C008B8A4 (IppAddSourcesToMulticastSessionState.c)
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 *     FlpValidateAndUpdateStatusIndication @ 0x1C008C05C (FlpValidateAndUpdateStatusIndication.c)
 *     FlpSetTaskOffloadParameters @ 0x1C008F880 (FlpSetTaskOffloadParameters.c)
 *     IppSendMulticastDiscoveryRecords @ 0x1C008FE30 (IppSendMulticastDiscoveryRecords.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0090020 (MldpCreateMulticastDiscoveryReport.c)
 *     Ipv4pConfigureIscsiInterface @ 0x1C00913CC (Ipv4pConfigureIscsiInterface.c)
 *     Ipv6pConfigureIscsiInterface @ 0x1C0091468 (Ipv6pConfigureIscsiInterface.c)
 *     Ipv6pAddLinkLayerSuffixAddresses @ 0x1C0091AF0 (Ipv6pAddLinkLayerSuffixAddresses.c)
 *     Ipv4pAddLinkLayerSuffixAddresses @ 0x1C00926A0 (Ipv4pAddLinkLayerSuffixAddresses.c)
 *     IpGetAllResolveNeighborParameters @ 0x1C00948F0 (IpGetAllResolveNeighborParameters.c)
 *     IpGetAllGlobalParameters @ 0x1C00959D0 (IpGetAllGlobalParameters.c)
 *     InetStartInspectionModule @ 0x1C009C69C (InetStartInspectionModule.c)
 *     EQoSCreatePolicyOwner @ 0x1C00A10E4 (EQoSCreatePolicyOwner.c)
 *     IpGetAllCompartmentParameters @ 0x1C00A13E0 (IpGetAllCompartmentParameters.c)
 *     FlpCoalesceMulticastSet @ 0x1C00A23E0 (FlpCoalesceMulticastSet.c)
 *     FlpSetWolPattern @ 0x1C00A2690 (FlpSetWolPattern.c)
 *     Ipv6pSendRouterSolicitationOnSubInterface @ 0x1C00A4748 (Ipv6pSendRouterSolicitationOnSubInterface.c)
 *     IppCreateUnicastRoute @ 0x1C00A55B0 (IppCreateUnicastRoute.c)
 *     IppQueueMulticastDiscoveryRecord @ 0x1C00A5C1C (IppQueueMulticastDiscoveryRecord.c)
 *     IppSetWolParametersWorker @ 0x1C00A6F60 (IppSetWolParametersWorker.c)
 *     IppUpdateWolForAllAddresses @ 0x1C00A7024 (IppUpdateWolForAllAddresses.c)
 *     IppSetMulticastSessionState @ 0x1C00A77B8 (IppSetMulticastSessionState.c)
 *     IppGetMulticastSessionStateSourceList @ 0x1C00A7A74 (IppGetMulticastSessionStateSourceList.c)
 *     WfpAleExtractExplicitCredentials @ 0x1C00A8D40 (WfpAleExtractExplicitCredentials.c)
 *     IppUpdateNeighborAddress @ 0x1C00AA698 (IppUpdateNeighborAddress.c)
 *     TcpQueryBinaryValueKey @ 0x1C00AACB0 (TcpQueryBinaryValueKey.c)
 *     Ipv4pRegSyncNlMtuChangeHandler @ 0x1C00AD730 (Ipv4pRegSyncNlMtuChangeHandler.c)
 *     Ipv4pRegSyncInterfaceMetricChangeHandler @ 0x1C00AD780 (Ipv4pRegSyncInterfaceMetricChangeHandler.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B2EA0 (Ipv4pReassembleDatagram.c)
 *     TcpCreateAndAcceptTcb @ 0x1C00B3380 (TcpCreateAndAcceptTcb.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B5260 (Ipv4pReassemblyTimeout.c)
 *     Ipv4SetEchoRequestCreate @ 0x1C00B971C (Ipv4SetEchoRequestCreate.c)
 *     IppNotifyEchoRequestChange @ 0x1C00BAF18 (IppNotifyEchoRequestChange.c)
 *     TlShimDiscoverPhysicalNexthopInterface @ 0x1C00BF96C (TlShimDiscoverPhysicalNexthopInterface.c)
 *     RngGetBufferRngPoolUnderLock @ 0x1C00C0CC8 (RngGetBufferRngPoolUnderLock.c)
 *     TcpOptionsForSynSend @ 0x1C0119F60 (TcpOptionsForSynSend.c)
 *     TcpPlumbWakePattern @ 0x1C011E020 (TcpPlumbWakePattern.c)
 *     TcpSetFastopenPathInfoTcb @ 0x1C011F948 (TcpSetFastopenPathInfoTcb.c)
 *     TcpGetIsn @ 0x1C0126A10 (TcpGetIsn.c)
 *     TcpCreateSynTcb @ 0x1C0128D14 (TcpCreateSynTcb.c)
 *     TcpTcbReassemblyAdvanceHeader @ 0x1C012C530 (TcpTcbReassemblyAdvanceHeader.c)
 *     UdpCreateAndActivateEndpoint @ 0x1C0134AA8 (UdpCreateAndActivateEndpoint.c)
 *     RawCreateAndActivateEndpoint @ 0x1C01367B0 (RawCreateAndActivateEndpoint.c)
 *     AlepCreateRedirectCallbackContext @ 0x1C0137CD8 (AlepCreateRedirectCallbackContext.c)
 *     GetV4TupleKeyFromEmbeddedPacket @ 0x1C0137FC0 (GetV4TupleKeyFromEmbeddedPacket.c)
 *     TlShimInjectRedirectedPacket @ 0x1C0139B68 (TlShimInjectRedirectedPacket.c)
 *     WfpTagAppIdToNblForRio @ 0x1C013B52C (WfpTagAppIdToNblForRio.c)
 *     WfpTlShimFillRedirectContextCmsg @ 0x1C013CB9C (WfpTlShimFillRedirectContextCmsg.c)
 *     WfpNlShimDiscoverPhysicalNexthopInterface @ 0x1C0140774 (WfpNlShimDiscoverPhysicalNexthopInterface.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01431E4 (AleRedirectRecordsDeserializeFromBuffer.c)
 *     AleRedirectRecordsSerializeToBuffer @ 0x1C014344C (AleRedirectRecordsSerializeToBuffer.c)
 *     AlepCreateRedirectRecord @ 0x1C0143BE8 (AlepCreateRedirectRecord.c)
 *     WfpAleMarshalFqbnValue @ 0x1C0144810 (WfpAleMarshalFqbnValue.c)
 *     WfpAleCreateSecondaryAppMetaData @ 0x1C0145FA8 (WfpAleCreateSecondaryAppMetaData.c)
 *     WfpAleCopyEndpointToPublic @ 0x1C0146F74 (WfpAleCopyEndpointToPublic.c)
 *     WfpLookupSecurityDescriptorAndUpdateCount @ 0x1C014A930 (WfpLookupSecurityDescriptorAndUpdateCount.c)
 *     WfpSetVpnTriggerFilePaths @ 0x1C014B078 (WfpSetVpnTriggerFilePaths.c)
 *     WfpSetVpnTriggerSecurityDescriptor @ 0x1C014B42C (WfpSetVpnTriggerSecurityDescriptor.c)
 *     WfpAleInsertPeerInformation @ 0x1C014E910 (WfpAleInsertPeerInformation.c)
 *     WfpAleProcessExplicitCredentialQuery @ 0x1C0150384 (WfpAleProcessExplicitCredentialQuery.c)
 *     EQoSCreatePolicyTable @ 0x1C0151CAC (EQoSCreatePolicyTable.c)
 *     EQoSSetNetPolicy @ 0x1C0152DC8 (EQoSSetNetPolicy.c)
 *     EQoSSetUrlEntry @ 0x1C0152EA0 (EQoSSetUrlEntry.c)
 *     EQoSpCreateAppName @ 0x1C0153494 (EQoSpCreateAppName.c)
 *     EQoSpReturnNetPolicy @ 0x1C0154690 (EQoSpReturnNetPolicy.c)
 *     EQoSpReturnUrlPolicy @ 0x1C0154BFC (EQoSpReturnUrlPolicy.c)
 *     EQoSpTrimUserPolicyList @ 0x1C01550DC (EQoSpTrimUserPolicyList.c)
 *     UQoSQueryPolicyByNameInternal @ 0x1C0156170 (UQoSQueryPolicyByNameInternal.c)
 *     EQoSpCounterSetCallback @ 0x1C0158400 (EQoSpCounterSetCallback.c)
 *     WfpBufferCopy @ 0x1C015AA0C (WfpBufferCopy.c)
 *     IpSetAllDisconnectInterfaceParameters @ 0x1C015BC20 (IpSetAllDisconnectInterfaceParameters.c)
 *     IppLogMediaSenseEvent @ 0x1C015CC78 (IppLogMediaSenseEvent.c)
 *     IppBuildFirstHeader @ 0x1C015E548 (IppBuildFirstHeader.c)
 *     IppCopySendState @ 0x1C015E8A0 (IppCopySendState.c)
 *     IppInspectBuildHeaders @ 0x1C015F0B0 (IppInspectBuildHeaders.c)
 *     IppInspectInjectTlSend @ 0x1C015F650 (IppInspectInjectTlSend.c)
 *     IppPacketizeDatagramsForHeaderBuild @ 0x1C015F920 (IppPacketizeDatagramsForHeaderBuild.c)
 *     IppProcessSessionState @ 0x1C015FD78 (IppProcessSessionState.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     IppCreateForwardPath @ 0x1C016123C (IppCreateForwardPath.c)
 *     IppFillPathRodUnderLock @ 0x1C0161454 (IppFillPathRodUnderLock.c)
 *     IppGetForwardInjectionParameters @ 0x1C0165568 (IppGetForwardInjectionParameters.c)
 *     IppReverseGenericAddressArray @ 0x1C0166C28 (IppReverseGenericAddressArray.c)
 *     IpEnumerateAllNeighbors @ 0x1C0167100 (IpEnumerateAllNeighbors.c)
 *     IpGetAllLocalMulticastAddressParameters @ 0x1C0168BE0 (IpGetAllLocalMulticastAddressParameters.c)
 *     IppAddWolForAddress @ 0x1C0168E68 (IppAddWolForAddress.c)
 *     IppClearWolContext @ 0x1C01690C4 (IppClearWolContext.c)
 *     IppDadLogEvent @ 0x1C01695D8 (IppDadLogEvent.c)
 *     IppFindOrCreateWolContext @ 0x1C0169B94 (IppFindOrCreateWolContext.c)
 *     IppSetWolContext @ 0x1C016A164 (IppSetWolContext.c)
 *     IppFillDestinationCmsg @ 0x1C016BA58 (IppFillDestinationCmsg.c)
 *     IppFillPacketInfoCmsg @ 0x1C016BAE4 (IppFillPacketInfoCmsg.c)
 *     IppAllocateIpsPacketChain @ 0x1C0171590 (IppAllocateIpsPacketChain.c)
 *     IppCreateProxyNeighbor @ 0x1C0172B30 (IppCreateProxyNeighbor.c)
 *     IppGetNextProxyNeighborOnInterface @ 0x1C0172ED8 (IppGetNextProxyNeighborOnInterface.c)
 *     IppMarkMulticastSourcesForQuery @ 0x1C0173128 (IppMarkMulticastSourcesForQuery.c)
 *     IppCopyMfeKey @ 0x1C0173CE4 (IppCopyMfeKey.c)
 *     IppCreateMfe @ 0x1C0173E68 (IppCreateMfe.c)
 *     IppNotifyMfeChange @ 0x1C01749B0 (IppNotifyMfeChange.c)
 *     IppCreateReassembly @ 0x1C0175474 (IppCreateReassembly.c)
 *     IppGroupFragments @ 0x1C01759AC (IppGroupFragments.c)
 *     IppSortDestinationAddresses @ 0x1C0177BB0 (IppSortDestinationAddresses.c)
 *     IpFlcTerminateNeighborOffloadComplete @ 0x1C0178690 (IpFlcTerminateNeighborOffloadComplete.c)
 *     IppInitiateNeighborOffloadHelper @ 0x1C0178D28 (IppInitiateNeighborOffloadHelper.c)
 *     IppUpdateNeighborOffloadHelper @ 0x1C0179360 (IppUpdateNeighborOffloadHelper.c)
 *     IppAddPrefixPolicy @ 0x1C017AA34 (IppAddPrefixPolicy.c)
 *     IppDeletePrefixPolicy @ 0x1C017AB3C (IppDeletePrefixPolicy.c)
 *     IppSwitchToUserConfiguredPrefixPolicies @ 0x1C017ADA4 (IppSwitchToUserConfiguredPrefixPolicies.c)
 *     IPsecInsertIPHeader @ 0x1C017C120 (IPsecInsertIPHeader.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C017F1C0 (IpSecEspAuthCompleteInbound.c)
 *     Ipv4ShiftRoutingHeader @ 0x1C01849DC (Ipv4ShiftRoutingHeader.c)
 *     GetNextSuffixFromOption @ 0x1C0185D14 (GetNextSuffixFromOption.c)
 *     Ipv6pSendRedirectHelper @ 0x1C01877A4 (Ipv6pSendRedirectHelper.c)
 *     Ipv6pSendRouterAdvertisementOnSubInterface @ 0x1C0187ABC (Ipv6pSendRouterAdvertisementOnSubInterface.c)
 *     Ipv6SetEchoRequestCreate @ 0x1C0189F1C (Ipv6SetEchoRequestCreate.c)
 *     Ipv6pReassembleDatagram @ 0x1C018B2F8 (Ipv6pReassembleDatagram.c)
 *     Ipv6pReassemblyTimeout @ 0x1C018B6A0 (Ipv6pReassemblyTimeout.c)
 *     Ipv6pAddRoutingHeader @ 0x1C018C510 (Ipv6pAddRoutingHeader.c)
 *     Ipv6pAuthenticateRoutingHeader @ 0x1C018CF90 (Ipv6pAuthenticateRoutingHeader.c)
 *     FlpSetTcpChimneyOffloadParameters @ 0x1C018E84C (FlpSetTcpChimneyOffloadParameters.c)
 *     FlIfFindOrCreateCompartment @ 0x1C018F044 (FlIfFindOrCreateCompartment.c)
 *     FlIfProviderQueryObject @ 0x1C018F1A0 (FlIfProviderQueryObject.c)
 *     FlIfpGenerateIsolationInterfaceAlias @ 0x1C018F660 (FlIfpGenerateIsolationInterfaceAlias.c)
 *     FlGetAllInterfaceParameters @ 0x1C018FD90 (FlGetAllInterfaceParameters.c)
 *     FlGetAllInterfaceRemoteAddressParameters @ 0x1C018FE60 (FlGetAllInterfaceRemoteAddressParameters.c)
 *     FlSetAllInterfaceParameters @ 0x1C0190090 (FlSetAllInterfaceParameters.c)
 *     FlSetAllInterfaceRemoteAddressParameters @ 0x1C0190270 (FlSetAllInterfaceRemoteAddressParameters.c)
 *     FltpInitializeInterface @ 0x1C0190F70 (FltpInitializeInterface.c)
 *     FlpAddLocalPortWolPattern @ 0x1C0192160 (FlpAddLocalPortWolPattern.c)
 *     FlpAddUnicastEthernetWakeEmulation @ 0x1C01923D0 (FlpAddUnicastEthernetWakeEmulation.c)
 *     FlpCreateTcpSynWolPattern @ 0x1C019272C (FlpCreateTcpSynWolPattern.c)
 *     FlpCreateTcpWolPattern @ 0x1C0192918 (FlpCreateTcpWolPattern.c)
 *     FlpSetAddressWolPattern @ 0x1C0194C20 (FlpSetAddressWolPattern.c)
 *     FlpSetArpNDOffload @ 0x1C0194E00 (FlpSetArpNDOffload.c)
 *     Fl4tMapAddress @ 0x1C0195620 (Fl4tMapAddress.c)
 *     Fl4tpMapNonUnicastAddress @ 0x1C01956E0 (Fl4tpMapNonUnicastAddress.c)
 *     Fl6tMapAddress @ 0x1C0195D10 (Fl6tMapAddress.c)
 *     Fl6tpMapNonUnicastAddress @ 0x1C0195E70 (Fl6tpMapNonUnicastAddress.c)
 *     FillIfEntryWithInterfaceInfo @ 0x1C019C9F4 (FillIfEntryWithInterfaceInfo.c)
 *     EdpScheduleAuditWorkItem @ 0x1C019E460 (EdpScheduleAuditWorkItem.c)
 *     TraceFilterEngineStoreFilterRulesInternal @ 0x1C019F10C (TraceFilterEngineStoreFilterRulesInternal.c)
 *     InetCreateSendContext @ 0x1C019F454 (InetCreateSendContext.c)
 *     ComputeHashKey @ 0x1C019FDB4 (ComputeHashKey.c)
 *     WppTraceCallback @ 0x1C02072B0 (WppTraceCallback.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C0207C60 (EQoSAllocateHkeUrlSearch.c)
 *     EQoSQueryRegValueUnderQoSRootKey @ 0x1C0208B10 (EQoSQueryRegValueUnderQoSRootKey.c)
 *     EQoSpPolicyParseUrl @ 0x1C020B4AC (EQoSpPolicyParseUrl.c)
 *     UrlpReAllocHelper @ 0x1C020DB94 (UrlpReAllocHelper.c)
 *     IPSecSetupEspInitInboundOperationState @ 0x1C021E1B0 (IPSecSetupEspInitInboundOperationState.c)
 *     IpSecEspCompleteOutbound @ 0x1C021E468 (IpSecEspCompleteOutbound.c)
 *     IpSecEspInitOutbound @ 0x1C021E7F0 (IpSecEspInitOutbound.c)
 *     IPSecSetupAhInitInboundOperationState @ 0x1C021EF94 (IPSecSetupAhInitInboundOperationState.c)
 *     IpSecAhCompleteOutbound @ 0x1C021F2C0 (IpSecAhCompleteOutbound.c)
 *     IPsecGetRemoteTokensFromFwdState @ 0x1C02222FC (IPsecGetRemoteTokensFromFwdState.c)
 *     IPSecGenerateIV @ 0x1C0223D68 (IPSecGenerateIV.c)
 *     IPSecInitAuth @ 0x1C0223E58 (IPSecInitAuth.c)
 *     IPSecInitConf @ 0x1C0224004 (IPSecInitConf.c)
 *     IPSecFillAuthInfoV1 @ 0x1C02289D8 (IPSecFillAuthInfoV1.c)
 *     IPSecFillConfInfoV1 @ 0x1C0228A40 (IPSecFillConfInfoV1.c)
 *     IPSecFillAuthInfoV2 @ 0x1C02290D0 (IPSecFillAuthInfoV2.c)
 *     IPSecFillConfInfoV2 @ 0x1C0229178 (IPSecFillConfInfoV2.c)
 *     RssPrepareReceiveScaleParameters @ 0x1C022D500 (RssPrepareReceiveScaleParameters.c)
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
