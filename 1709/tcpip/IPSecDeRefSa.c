/*
 * XREFs of IPSecDeRefSa @ 0x1C0229524
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C008585C (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecRecvPacketBatched @ 0x1C01871B0 (IPSecRecvPacketBatched.c)
 *     IPsecAddRecvPacketToBatchingQueue @ 0x1C01873C0 (IPsecAddRecvPacketToBatchingQueue.c)
 *     IPsecFwInboundVerifyPacketAgainstCachedSA @ 0x1C0187A20 (IPsecFwInboundVerifyPacketAgainstCachedSA.c)
 *     IPsecPacketQueueWorker @ 0x1C0189114 (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C018AF40 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C018B020 (IPsecStartOffloadWorker.c)
 *     IPsecCacheSA @ 0x1C018D828 (IPsecCacheSA.c)
 *     IPsecUninitializeSACache @ 0x1C018DB08 (IPsecUninitializeSACache.c)
 *     IPSecNlSendTunnelDatagramBatched @ 0x1C018DFB0 (IPSecNlSendTunnelDatagramBatched.c)
 *     IPSecRecvTunnelDatagramBatched @ 0x1C018E0A0 (IPSecRecvTunnelDatagramBatched.c)
 *     IPsecAddRecvPacketToTunnelPacketQueue @ 0x1C018E260 (IPsecAddRecvPacketToTunnelPacketQueue.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C018EBE4 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0224F18 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0225E0C (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPSecPendOrCopyPacket @ 0x1C02263B8 (IPSecPendOrCopyPacket.c)
 *     IPsecHandleSALookupFailure @ 0x1C0227600 (IPsecHandleSALookupFailure.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0228374 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C0228AA8 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C0229554 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C022969C (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C0229A38 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0229ADC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C022A9C0 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C022AAB4 (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C022AB54 (IPSecTimerHandlerDeRefSa.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C022E428 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C0234EC8 (IPSecDestroyInboundPacketContext.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0235034 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecPlumbHw @ 0x1C0239290 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C02394F4 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C0239DC8 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C0239E6C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C023A4A0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C023A500 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C023A790 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C023A8C8 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C023A94C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C023AA70 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C023AAF4 (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C023CF30 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C023D650 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C018EEC0 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C02298D0 (IPSecDestroySa.c)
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
