/*
 * XREFs of WPP_SF_Dd @ 0x1C01233D4
 * Callers:
 *     TcpSatisfyReceiveRequests @ 0x1C00022E0 (TcpSatisfyReceiveRequests.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0003730 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00073D8 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C0007790 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     IpGetAllSubInterfaceParameters @ 0x1C001EDF0 (IpGetAllSubInterfaceParameters.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0026950 (Ipv6pHandleRouterAdvertisement.c)
 *     TcpTcbSend @ 0x1C003F7B0 (TcpTcbSend.c)
 *     TcpPreValidatedReceive @ 0x1C0041A80 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     Ipv4pValidateNetBuffer @ 0x1C004D150 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C004DD60 (Ipv6pValidateNetBuffer.c)
 *     FlpParsePacket @ 0x1C0053630 (FlpParsePacket.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IpNlpSetSessionInfo @ 0x1C0063400 (IpNlpSetSessionInfo.c)
 *     TcpInsertTcb @ 0x1C0073010 (TcpInsertTcb.c)
 *     CheckConnectBypass @ 0x1C0074BE4 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C00752BC (FindPermittedPorts.c)
 *     FlpSendPacketsHelper @ 0x1C0078670 (FlpSendPacketsHelper.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C007CD70 (IppSetMulticastDiscoveryVersion.c)
 *     TcpTryToEnterBHMode @ 0x1C00843F8 (TcpTryToEnterBHMode.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C008EC90 (CheckAcceptBypassOnListeningSocket.c)
 *     EQoSAttachQoSProvider @ 0x1C0096AF0 (EQoSAttachQoSProvider.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C0096FF0 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0098390 (FlpSerializedNdisResetFiltersWorker.c)
 *     FltpInitializeInterface @ 0x1C009B220 (FltpInitializeInterface.c)
 *     Ipv4pAddressInterface @ 0x1C009D820 (Ipv4pAddressInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C009F394 (FlpAddInterfaceComplete.c)
 *     Ipv6pAddressInterface @ 0x1C009FA80 (Ipv6pAddressInterface.c)
 *     FlpAddInterface @ 0x1C009FDF4 (FlpAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00A9540 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     FlpSetAddressListWithNdis @ 0x1C00AA27C (FlpSetAddressListWithNdis.c)
 *     FlStatus @ 0x1C00AB4B0 (FlStatus.c)
 *     FlpOpenAdapterComplete @ 0x1C00AC8E8 (FlpOpenAdapterComplete.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00AD380 (IPSecNlClientTaskOffloadAddInterface.c)
 *     FlpRestartPnpEvent @ 0x1C00AD7B8 (FlpRestartPnpEvent.c)
 *     FlPnpEvent @ 0x1C00AD9E0 (FlPnpEvent.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C00B024C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     FltpUninitializeInterface @ 0x1C00B1E80 (FltpUninitializeInterface.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00B20E8 (FlpFlushQueuedPmRemoveOids.c)
 *     Ipv4pReceiveFragment @ 0x1C00B30B0 (Ipv4pReceiveFragment.c)
 *     CTcpQueryTimeStamp @ 0x1C00BB23C (CTcpQueryTimeStamp.c)
 *     UQoSpValidateFilterConditions @ 0x1C00BEB84 (UQoSpValidateFilterConditions.c)
 *     UQoSAttachClient @ 0x1C00C1C30 (UQoSAttachClient.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C0118AD0 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0127EEC (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C015EFB8 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv6pReceiveFragment @ 0x1C0184148 (Ipv6pReceiveFragment.c)
 *     FlpEnableWakeup @ 0x1C018A764 (FlpEnableWakeup.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C018B120 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C018B340 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C018B4EC (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C018B8F8 (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C018BAB0 (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C018C8F4 (FlpSetIpAddress.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C01EF7E8 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C0203E24 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C020EFC8 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C0210828 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C0210C70 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecValidateRequestedOperations @ 0x1C0214A94 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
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
