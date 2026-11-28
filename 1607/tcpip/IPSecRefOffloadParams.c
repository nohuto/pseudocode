/*
 * XREFs of IPSecRefOffloadParams @ 0x1C01FA8F4
 * Callers:
 *     IPSecInitiateTransportKeying @ 0x1C001E054 (IPSecInitiateTransportKeying.c)
 *     IpSecLookupApplicableOverheadToTcpConnection @ 0x1C0059974 (IpSecLookupApplicableOverheadToTcpConnection.c)
 *     IPSecInitiateTunnelKeying @ 0x1C0175614 (IPSecInitiateTunnelKeying.c)
 *     IPsecInsertProcessedNblToPerSaPacketQueue @ 0x1C0176630 (IPsecInsertProcessedNblToPerSaPacketQueue.c)
 *     IPsecTransformClearTextPacket @ 0x1C0176C20 (IPsecTransformClearTextPacket.c)
 *     IPSecCreateSa @ 0x1C01787E8 (IPSecCreateSa.c)
 *     IPsecStartOffload @ 0x1C0178C50 (IPsecStartOffload.c)
 *     IPSecSetupTunnelSendInjectionContext @ 0x1C0179E5C (IPSecSetupTunnelSendInjectionContext.c)
 *     IPsecPacketStateCloneOutbound @ 0x1C01FA698 (IPsecPacketStateCloneOutbound.c)
 *     IPSecProcessClearTextOnInboundTransportFilter @ 0x1C01FC134 (IPSecProcessClearTextOnInboundTransportFilter.c)
 *     IPSecLookupSaInbound @ 0x1C0200A6C (IPSecLookupSaInbound.c)
 *     IPsecPacketStateCloneInbound @ 0x1C0201DE0 (IPsecPacketStateCloneInbound.c)
 *     IpSecOutboundPktTunnelProcessingCommon @ 0x1C020250C (IpSecOutboundPktTunnelProcessingCommon.c)
 *     IPSecAddOutboundSa @ 0x1C02066D4 (IPSecAddOutboundSa.c)
 *     IPSecDriverInitiateDeleteSaPairFromInboundSa @ 0x1C02074B4 (IPSecDriverInitiateDeleteSaPairFromInboundSa.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x1C0207550 (IPSecDriverInitiateExpireInboundSa.c)
 *     IPSecFindDuplicateOutboundSA @ 0x1C0207810 (IPSecFindDuplicateOutboundSA.c)
 *     IPSecStartTimerSa @ 0x1C02082BC (IPSecStartTimerSa.c)
 *     IPSecPlumbSa @ 0x1C0210ED0 (IPSecPlumbSa.c)
 *     IPSecUpcallNotifySaExpiration @ 0x1C02121CC (IPSecUpcallNotifySaExpiration.c)
 *     IPSecUpcallNotifySaNegotiation @ 0x1C021224C (IPSecUpcallNotifySaNegotiation.c)
 *     IPSecUpcallNotifySaOffloaded @ 0x1C021236C (IPSecUpcallNotifySaOffloaded.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02123EC (IPSecAddOutboundSaHndlr.c)
 *     IPSecProcessNdisReceiveOffloadInfoV1 @ 0x1C0214020 (IPSecProcessNdisReceiveOffloadInfoV1.c)
 *     IPSecProcessNdisReceiveOffloadInfoV2 @ 0x1C02146D4 (IPSecProcessNdisReceiveOffloadInfoV2.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
void __fastcall IPSecRefOffloadParams(__int64 a1, volatile signed __int32 *a2)
{
  ReferenceAdd(a1, a2);
}
