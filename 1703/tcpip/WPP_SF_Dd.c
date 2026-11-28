/*
 * XREFs of WPP_SF_Dd @ 0x1C012279C
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C000AF20 (IpNlpSetSessionInfo.c)
 *     TcpPreValidatedReceive @ 0x1C0023D50 (TcpPreValidatedReceive.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbSend @ 0x1C00293F0 (TcpTcbSend.c)
 *     Ipv4pValidateNetBuffer @ 0x1C0033060 (Ipv4pValidateNetBuffer.c)
 *     FlpParsePacket @ 0x1C0033D90 (FlpParsePacket.c)
 *     Ipv6pValidateNetBuffer @ 0x1C0036CA0 (Ipv6pValidateNetBuffer.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     CheckConnectBypass @ 0x1C0044DAC (CheckConnectBypass.c)
 *     TcpInsertTcb @ 0x1C0046800 (TcpInsertTcb.c)
 *     FlpSendPacketsHelper @ 0x1C004D390 (FlpSendPacketsHelper.c)
 *     Ipv6pHandleRouterAdvertisement @ 0x1C004F7BC (Ipv6pHandleRouterAdvertisement.c)
 *     FindPermittedPorts @ 0x1C005EB34 (FindPermittedPorts.c)
 *     TcpSatisfyReceiveRequests @ 0x1C005F680 (TcpSatisfyReceiveRequests.c)
 *     TcpIndicateData @ 0x1C005FEE0 (TcpIndicateData.c)
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTimerUpdateNextExpirationTick @ 0x1C00640E4 (TcpTimerUpdateNextExpirationTick.c)
 *     TcpDeliverInput @ 0x1C00644A0 (TcpDeliverInput.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpTryToEnterBHMode @ 0x1C00765E4 (TcpTryToEnterBHMode.c)
 *     IppSetMulticastDiscoveryVersion @ 0x1C007E3D4 (IppSetMulticastDiscoveryVersion.c)
 *     WfpAleAuthorizeAccept @ 0x1C007F6E0 (WfpAleAuthorizeAccept.c)
 *     CheckAcceptBypassOnListeningSocket @ 0x1C0080CD0 (CheckAcceptBypassOnListeningSocket.c)
 *     FlpProcessIsolationConfiguration @ 0x1C00840F8 (FlpProcessIsolationConfiguration.c)
 *     IPSecTaskOffloadOffloadCurrentConfigChange @ 0x1C0084908 (IPSecTaskOffloadOffloadCurrentConfigChange.c)
 *     IPSecNlClientTaskOffloadAddInterface @ 0x1C00851F0 (IPSecNlClientTaskOffloadAddInterface.c)
 *     FlPnpEvent @ 0x1C0085598 (FlPnpEvent.c)
 *     FlpRestartPnpEvent @ 0x1C0085838 (FlpRestartPnpEvent.c)
 *     FlpOpenAdapterComplete @ 0x1C008594C (FlpOpenAdapterComplete.c)
 *     IPSecNlClientTaskOffloadChangeIndication @ 0x1C00861B0 (IPSecNlClientTaskOffloadChangeIndication.c)
 *     FlStatus @ 0x1C008BB20 (FlStatus.c)
 *     FlpAddInterfaceComplete @ 0x1C00903CC (FlpAddInterfaceComplete.c)
 *     FlpAddInterface @ 0x1C0090538 (FlpAddInterface.c)
 *     FlpSetAddressListWithNdis @ 0x1C0090840 (FlpSetAddressListWithNdis.c)
 *     Ipv4pAddressInterface @ 0x1C0090C20 (Ipv4pAddressInterface.c)
 *     Ipv6pAddressInterface @ 0x1C0091020 (Ipv6pAddressInterface.c)
 *     EQoSAttachQoSProvider @ 0x1C00AD340 (EQoSAttachQoSProvider.c)
 *     FlpFlushQueuedPmRemoveOids @ 0x1C00AE494 (FlpFlushQueuedPmRemoveOids.c)
 *     Ipv4pReceiveFragment @ 0x1C00B1890 (Ipv4pReceiveFragment.c)
 *     IPSecNlClientTaskOffloadDeleteInterface @ 0x1C00BD010 (IPSecNlClientTaskOffloadDeleteInterface.c)
 *     FlpSerializedNdisResetFiltersWorker @ 0x1C00BD630 (FlpSerializedNdisResetFiltersWorker.c)
 *     InetInspectSetBindEndpointInterface @ 0x1C0116FE8 (InetInspectSetBindEndpointInterface.c)
 *     TcpPartitionStartOrContinueMppEvaluation @ 0x1C01272D8 (TcpPartitionStartOrContinueMppEvaluation.c)
 *     CTcpQueryTimeStamp @ 0x1C0133078 (CTcpQueryTimeStamp.c)
 *     UQoSAttachClient @ 0x1C0155660 (UQoSAttachClient.c)
 *     UQoSpValidateFilterConditions @ 0x1C015693C (UQoSpValidateFilterConditions.c)
 *     IppConfigureIscsiTargetAndDefaultRoutes @ 0x1C0160F98 (IppConfigureIscsiTargetAndDefaultRoutes.c)
 *     Ipv6pReceiveFragment @ 0x1C018B87C (Ipv6pReceiveFragment.c)
 *     FltpInitializeInterface @ 0x1C0190F70 (FltpInitializeInterface.c)
 *     FltpUninitializeInterface @ 0x1C0191450 (FltpUninitializeInterface.c)
 *     FlpEnableWakeup @ 0x1C0192C68 (FlpEnableWakeup.c)
 *     FlpSerializedNdisSetPacketFilterWorker @ 0x1C0193640 (FlpSerializedNdisSetPacketFilterWorker.c)
 *     FlpSerializedWolCapabilitiesUpdateWorker @ 0x1C0193880 (FlpSerializedWolCapabilitiesUpdateWorker.c)
 *     FlpSetDirectTcpPattern @ 0x1C0193A34 (FlpSetDirectTcpPattern.c)
 *     FlpSetDirectWolPattern @ 0x1C0193EDC (FlpSetDirectWolPattern.c)
 *     FlpSetLocalPortWakePattern @ 0x1C019409C (FlpSetLocalPortWakePattern.c)
 *     FlpSetIpAddress @ 0x1C01950B8 (FlpSetIpAddress.c)
 *     EQoSCreateSecurityDescriptor @ 0x1C0204670 (EQoSCreateSecurityDescriptor.c)
 *     IPSecLogWfpValue @ 0x1C0217D30 (IPSecLogWfpValue.c)
 *     IPSecCompareKeyModuleBlobs @ 0x1C0223800 (IPSecCompareKeyModuleBlobs.c)
 *     IPSecDeleteSaOffload @ 0x1C02251D4 (IPSecDeleteSaOffload.c)
 *     IPSecPlumbHw @ 0x1C02256B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0228D3C (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022945C (IPSecProcessNdisReceiveOffloadInfoV2.c)
 *     IPSecValidateRequestedOperations @ 0x1C022980C (IPSecValidateRequestedOperations.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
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
