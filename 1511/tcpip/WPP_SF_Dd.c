/*
 * XREFs of WPP_SF_Dd @ 0x1C011CE80
 * Callers:
 *     TcpInsertTcb @ 0x1C0009390 (TcpInsertTcb.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     CheckConnectBypass @ 0x1C001B934 (CheckConnectBypass.c)
 *     FindPermittedPorts @ 0x1C0023BC4 (FindPermittedPorts.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C0024DD0 (Ipv6pHandleRouterAdvertisement.c)
 *     Icmpv6ReceiveDatagrams @ 0x1C00271B0 (Icmpv6ReceiveDatagrams.c)
 *     IppSendControl @ 0x1C002B0A4 (IppSendControl.c)
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 *     TcpPreValidatedReceive @ 0x1C003EE90 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpSatisfyReceiveRequests @ 0x1C0045460 (TcpSatisfyReceiveRequests.c)
 *     TcpDeliverInput @ 0x1C0046080 (TcpDeliverInput.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C00473C0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 *     TcpTcbSend @ 0x1C0049E60 (TcpTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C005CD34 (TcpTimerUpdateNextExpirationTick.c)
 *     Icmpv4pHandleError @ 0x1C0061958 (Icmpv4pHandleError.c)
 *     Ipv4pValidateNetBuffer @ 0x1C006BA60 (Ipv4pValidateNetBuffer.c)
 *     Ipv6pValidateNetBuffer @ 0x1C006E8E0 (Ipv6pValidateNetBuffer.c)
 *     TcpTryToEnterBHMode @ 0x1C0074EF4 (TcpTryToEnterBHMode.c)
 *     FlpParsePacket @ 0x1C007F0C0 (FlpParsePacket.c)
 *     FlpSendPacketsHelper @ 0x1C007F2A0 (FlpSendPacketsHelper.c)
 *     FlpEnableWakeup @ 0x1C0081690 (FlpEnableWakeup.c)
 *     FlpSetIpAddress @ 0x1C0081AFC (FlpSetIpAddress.c)
 *     FlpSetDirectWolPattern @ 0x1C0082658 (FlpSetDirectWolPattern.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C00848E8 (IppSetMulticastDiscoveryVersion.c)
 *     Ipv6pAddressInterface @ 0x1C008D480 (Ipv6pAddressInterface.c)
 *     Ipv4pAddressInterface @ 0x1C008DA00 (Ipv4pAddressInterface.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0090A0C (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C0090AE0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C0090DA0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C0099290 (FlpSerializedNdisResetFiltersWorker.c)
 *     FltpInitializeInterface @ 0x1C0099330 (FltpInitializeInterface.c)
 *     FlpSetAddressListWithNdis @ 0x1C009A304 (FlpSetAddressListWithNdis.c)
 *     FlpOpenAdapterComplete @ 0x1C009A43C (FlpOpenAdapterComplete.c)
 *     FlPnpEvent @ 0x1C009A8AC (FlPnpEvent.c)
 *     FlpRestartPnpEvent @ 0x1C009AB40 (FlpRestartPnpEvent.c)
 *     FlpAddInterface @ 0x1C009B08C (FlpAddInterface.c)
 *     FlpAddInterfaceComplete @ 0x1C009B19C (FlpAddInterfaceComplete.c)
 *     FlStatus @ 0x1C009B2F0 (FlStatus.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C009C9D8 (FlpFlushQueuedPmRemoveOids.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C00A277C (CheckAcceptBypassOnListeningSocket.c)
 *     EQoSAttachQoSProvider @ 0x1C00AC250 (EQoSAttachQoSProvider.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00ACE20 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FltpUninitializeInterface @ 0x1C00AE0B0 (FltpUninitializeInterface.c)
 *     Ipv4pReceiveFragment @ 0x1C00B0560 (Ipv4pReceiveFragment.c)
 *     Ipv4pReassemblyTimeout @ 0x1C00B2FB0 (Ipv4pReassemblyTimeout.c)
 *     CTcpQueryTimeStamp @ 0x1C00B5398 (CTcpQueryTimeStamp.c)
 *     Icmpv6pHandleError @ 0x1C00B5898 (Icmpv6pHandleError.c)
 *     UQoSpValidateFilterConditions @ 0x1C00B7414 (UQoSpValidateFilterConditions.c)
 *     UQoSAttachClient @ 0x1C00BA070 (UQoSAttachClient.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C011409C (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C0121AF4 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0155014 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv6pReceiveFragment @ 0x1C01767A8 (Ipv6pReceiveFragment.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C017C800 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C017CA30 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C017CBDC (FlpSetDirectTcpPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C017CFE8 (FlpSetLocalPortWakePattern.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C01DD438 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C01F2D34 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C01FDE94 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C01FF6F8 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C01FFB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0202EF8 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02035AC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecValidateRequestedOperations @ 0x1C0203938 (IPSecValidateRequestedOperations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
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
