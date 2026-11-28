/*
 * XREFs of IPSecDeRefSa @ 0x1C020703C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecPacketQueueWorker @ 0x1C0176738 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C0178C50 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C0178D30 (IPsecStartOffloadWorker.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C017A3A0 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01FA114 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01FA2E8 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPsecHandleSALookupFailure @ 0x1C01FBC78 (IPsecHandleSALookupFailure.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01FFC70 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecPendOrCopyPacket @ 0x1C0200C28 (IPSecPendOrCopyPacket.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C0207064 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C020717C (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C02074B4 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0207550 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C02082BC (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C02083AC (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C0208444 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C020CEC8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecPlumbHw @ 0x1C0210C70 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0211778 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0211818 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0211DD0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0211E30 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C02120A0 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02121CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C021224C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C021236C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00C64D8 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C0207380 (IPSecDestroySa.c)
 */

__int64 __fastcall IPSecDeRefSa(__int64 a1, volatile signed __int32 **a2)
{
  __int64 result; // rax

  result = ReferenceRemove(a1, *a2);
  if ( !(_DWORD)result )
  {
    result = IPSecDestroySa(*a2);
    *a2 = 0LL;
  }
  return result;
}
