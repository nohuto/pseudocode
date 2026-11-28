/*
 * XREFs of IPSecDeRefSa @ 0x1C01F5F1C
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C000B0D4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecPacketQueueWorker @ 0x1C01698E8 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C016BDAC (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C016BE90 (IPsecStartOffloadWorker.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C016D50C (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C01E9864 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C01E9BC4 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01EACF0 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPsecHandleSALookupFailure @ 0x1C01EB098 (IPsecHandleSALookupFailure.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C01EEB8C (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecPendOrCopyPacket @ 0x1C01EFB24 (IPSecPendOrCopyPacket.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C01F13FC (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C01F55B0 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C01F5F44 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C01F605C (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C01F6394 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C01F6430 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C01F719C (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C01F728C (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C01F7324 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C01FBD94 (IPSecDestroyInboundPacketContext.c)
 *     IPSecPlumbHw @ 0x1C01FFB40 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C01FFD94 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0200638 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C02006D8 (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C0200C90 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0200CF0 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0200F70 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C020109C (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C020111C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C020123C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02012BC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0202EF8 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02035AC (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C00BDF30 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C01F6260 (IPSecDestroySa.c)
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
