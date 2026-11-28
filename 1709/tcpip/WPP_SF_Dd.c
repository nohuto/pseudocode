/*
 * XREFs of WPP_SF_Dd @ 0x1C011D9E8
 * Callers:
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00024D0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0003990 (FlpSerializedNdisResetFiltersWorker.c)
 *     Ipv6pAddressInterface @ 0x1C0006450 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C0006800 (Ipv4pAddressInterface.c)
 *     FlpProcessIsolationConfiguration @ 0x1C0007D58 (FlpProcessIsolationConfiguration.c)
 *     FlpAddInterface @ 0x1C0007EB4 (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C0008040 (FlpAddInterfaceComplete.c)
 *     FlStatus @ 0x1C0009300 (FlStatus.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C000A9A0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     FlPnpEvent @ 0x1C000ABD0 (FlPnpEvent.c)
 *     FlpRestartPnpEvent @ 0x1C000AE70 (FlpRestartPnpEvent.c)
 *     FlpOpenAdapterComplete @ 0x1C000B028 (FlpOpenAdapterComplete.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C000B7D0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     FlpSetAddressListWithNdis @ 0x1C000D380 (FlpSetAddressListWithNdis.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C000D4C0 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0021D70 (Ipv6pValidateNetBuffer.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C002D3D4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpTryToEnterBHMode @ 0x1C00304DC (TcpTryToEnterBHMode.c)
 *     WfpProcessInTransportStackIndication @ 0x1C003E330 (WfpProcessInTransportStackIndication.c)
 *     WfpAleFastUdpInspection @ 0x1C0041200 (WfpAleFastUdpInspection.c)
 *     WfpProcessOutTransportStackIndication @ 0x1C0041D40 (WfpProcessOutTransportStackIndication.c)
 *     FlpSendPacketsHelper @ 0x1C0043FA0 (FlpSendPacketsHelper.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0047D20 (Ipv4pValidateNetBuffer.c)
 *     TcpReceive @ 0x1C004A720 (TcpReceive.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C004BC80 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSend @ 0x1C0050090 (TcpTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpIndicateData @ 0x1C005AD00 (TcpIndicateData.c)
 *     TcpDeliverInput @ 0x1C005BA70 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     FlpParsePacket @ 0x1C006CDD0 (FlpParsePacket.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C006F650 (Ipv6pHandleRouterAdvertisement.c)
 *     IpNlpSetSessionInfo @ 0x1C0074830 (IpNlpSetSessionInfo.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     TcpInsertTcb @ 0x1C0089F10 (TcpInsertTcb.c)
 *     WfpAleAuthorizeAccept @ 0x1C008BDA0 (WfpAleAuthorizeAccept.c)
 *     CheckConnectBypass @ 0x1C009542C (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0095650 (FindPermittedPorts.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00A2460 (FlpFlushQueuedPmRemoveOids.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00A2790 (IppSetMulticastDiscoveryVersion.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00B7870 (CheckAcceptBypassOnListeningSocket.c)
 *     EQoSAttachQoSProvider @ 0x1C00B9C60 (EQoSAttachQoSProvider.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C011D370 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C012A214 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C013A034 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C015F7F0 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C0160ACC (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C01693C8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv4pReceiveFragment @ 0x1C0194904 (Ipv4pReceiveFragment.c)
 *     Ipv6pReceiveFragment @ 0x1C019CD14 (Ipv6pReceiveFragment.c)
 *     FltpInitializeInterface @ 0x1C01A22F0 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C01A2750 (FltpUninitializeInterface.c)
 *     FlpEnableWakeup @ 0x1C01A40C0 (FlpEnableWakeup.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C01A4B90 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C01A4DD0 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C01A4F84 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C01A5434 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C01A55F4 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C01A65F8 (FlpSetIpAddress.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0218128 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C022D468 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C02373DC (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C0238DC0 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 *     IPSecValidateRequestedOperations @ 0x1C023BB00 (IPSecValidateRequestedOperations.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C023CF30 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C023D650 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 WPP_SF_Dd(__int64 a1, unsigned __int16 a2, __int64 a3, int a4, ...)
{
  int v5; // [rsp+78h] [rbp+20h] BYREF
  va_list va; // [rsp+80h] [rbp+28h] BYREF

  va_start(va, a4);
  v5 = a4;
  return ((__int64 (__fastcall *)(__int64, __int64, __int64, _QWORD, int *, __int64, __int64 *, __int64, _QWORD))pfnWppTraceMessage)(
           a1,
           43LL,
           a3,
           a2,
           &v5,
           4LL,
           (__int64 *)va,
           4LL,
           0LL);
}
