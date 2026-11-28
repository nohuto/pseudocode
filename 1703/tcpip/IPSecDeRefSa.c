/*
 * XREFs of IPSecDeRefSa @ 0x1C021B048
 * Callers:
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C00412E4 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPsecPacketQueueWorker @ 0x1C017C3EC (IPsecPacketQueueWorker.c)
 *     IPsecStartOffload @ 0x1C017EA48 (IPsecStartOffload.c)
 *     IPsecStartOffloadWorker @ 0x1C017EB30 (IPsecStartOffloadWorker.c)
 *     IPsecFindAndDeleteSaFromSaList @ 0x1C0180344 (IPsecFindAndDeleteSaFromSaList.c)
 *     IPSecDestroyOutboundSessionContextEx @ 0x1C0210830 (IPSecDestroyOutboundSessionContextEx.c)
 *     IPSecInitiateKeyingWhenNoSaPresent @ 0x1C0210A10 (IPSecInitiateKeyingWhenNoSaPresent.c)
 *     IPsecHandleSALookupFailure @ 0x1C0211CFC (IPsecHandleSALookupFailure.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C0212430 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x1C0213854 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 *     IPSecPendOrCopyPacket @ 0x1C0214894 (IPSecPendOrCopyPacket.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C0216270 (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C021A6B4 (IPSecAddOutboundSa.c)
 *     IPSecDeleteInboundSa @ 0x1C021B078 (IPSecDeleteInboundSa.c)
 *     IPSecDeleteOutboundSa @ 0x1C021B1C0 (IPSecDeleteOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C021B548 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C021B5EC (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecStartTimerSa @ 0x1C021C458 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x1C021C54C (IPSecStopTimerSa.c)
 *     IPSecTimerHandlerDeRefSa @ 0x1C021C5EC (IPSecTimerHandlerDeRefSa.c)
 *     IPSecDestroyInboundPacketContext @ 0x1C02214D0 (IPSecDestroyInboundPacketContext.c)
 *     IPSecPlumbHw @ 0x1C02256B0 (IPSecPlumbHw.c)
 *     IPSecPlumbSa @ 0x1C0225914 (IPSecPlumbSa.c)
 *     IPsecDeleteAllSasOffloadedOnInterface @ 0x1C02261E8 (IPsecDeleteAllSasOffloadedOnInterface.c)
 *     IPsecDeleteLeastActiveEntry @ 0x1C022628C (IPsecDeleteLeastActiveEntry.c)
 *     IPSecProcessAsyncUpcallNotifySaExpiration @ 0x1C02268C0 (IPSecProcessAsyncUpcallNotifySaExpiration.c)
 *     IPSecProcessAsyncUpcallNotifySaNegotiation @ 0x1C0226920 (IPSecProcessAsyncUpcallNotifySaNegotiation.c)
 *     IPSecProcessAsyncUpcallNotifySaOffloaded @ 0x1C0226BA0 (IPSecProcessAsyncUpcallNotifySaOffloaded.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C0226CD4 (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C0226D58 (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C0226E78 (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C0226EFC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0228D3C (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C022945C (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     ReferenceRemove @ 0x1C0180630 (ReferenceRemove.c)
 *     IPSecDestroySa @ 0x1C021B3FC (IPSecDestroySa.c)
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
