/*
 * XREFs of EvaluateCurrentState @ 0x1C011D040
 * Callers:
 *     Ipv6pHandleNeighborSolicitation @ 0x1C002242C (Ipv6pHandleNeighborSolicitation.c)
 *     WfpUpdateConnectionContext @ 0x1C002CB60 (WfpUpdateConnectionContext.c)
 *     UdpDeliverDatagrams @ 0x1C0037B80 (UdpDeliverDatagrams.c)
 *     FlpValidateNetBufferListChain @ 0x1C0053780 (FlpValidateNetBufferListChain.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C0065120 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0066440 (TcpCleanupTcbWorkQueueRoutine.c)
 *     WfpAlepAuthorizeSend @ 0x1C006D3A8 (WfpAlepAuthorizeSend.c)
 *     WfpAleFindPeerInformationForPeerName @ 0x1C006E9DC (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepSetPeerTarget @ 0x1C0075CC4 (WfpAlepSetPeerTarget.c)
 *     WfpAlepSetSecurity @ 0x1C007630C (WfpAlepSetSecurity.c)
 *     WfpAleAcquirePeerInformation @ 0x1C007A044 (WfpAleAcquirePeerInformation.c)
 *     WfpAlepLookupPeerInformation @ 0x1C007A17C (WfpAlepLookupPeerInformation.c)
 *     WfpAleReleaseCredentialInformation @ 0x1C0082F88 (WfpAleReleaseCredentialInformation.c)
 *     WfpAleInsertCredentialInformation @ 0x1C0083024 (WfpAleInsertCredentialInformation.c)
 *     TcpTcbProcessNotificationChannelTeardown @ 0x1C00922C8 (TcpTcbProcessNotificationChannelTeardown.c)
 *     Ipv4pReassembleDatagram @ 0x1C00B4670 (Ipv4pReassembleDatagram.c)
 *     UdpEndpointProcessNotificationChannelSetup @ 0x1C0136894 (UdpEndpointProcessNotificationChannelSetup.c)
 *     UdpScheduleNotificationChannelSetupRequest @ 0x1C01370FC (UdpScheduleNotificationChannelSetupRequest.c)
 *     WfpQueueFwdPacket @ 0x1C013EE9C (WfpQueueFwdPacket.c)
 *     IppParseTransProtocolAndPorts @ 0x1C014084C (IppParseTransProtocolAndPorts.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC (AleRedirectRecordsDeserializeFromBuffer.c)
 *     WfpAlepDeletePeerTarget @ 0x1C01477E0 (WfpAlepDeletePeerTarget.c)
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAleVerifyIdentitiesEqual @ 0x1C014E414 (WfpAleVerifyIdentitiesEqual.c)
 *     WfpAleLookupPeerInformation @ 0x1C014FB88 (WfpAleLookupPeerInformation.c)
 *     EQoSpCounterSetCallback @ 0x1C0155DF0 (EQoSpCounterSetCallback.c)
 *     IppGroupFragments @ 0x1C016FFA4 (IppGroupFragments.c)
 *     Ipv6pReceiveHopByHopOptions @ 0x1C01834E0 (Ipv6pReceiveHopByHopOptions.c)
 *     IPSecGetSessionInformationFromSa @ 0x1C02005D8 (IPSecGetSessionInformationFromSa.c)
 *     IPSecValidateIPSecSa @ 0x1C02149C0 (IPSecValidateIPSecSa.c)
 * Callees:
 *     EvaluateFeature @ 0x1C0117AAC (EvaluateFeature.c)
 */

_BOOL8 __fastcall EvaluateCurrentState(unsigned int **a1)
{
  EvaluateFeature(a1);
  return **a1 != 1;
}
