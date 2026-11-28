/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C00923D0
 * Callers:
 *     MldpCreateMulticastDiscoveryReport @ 0x1C001C6C0 (MldpCreateMulticastDiscoveryReport.c)
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C001D670 (IgmppCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x1C0092268 (NetioRestoreNetBufferList.c)
 *     UdpSendMessagesDatagramsComplete @ 0x1C0092290 (UdpSendMessagesDatagramsComplete.c)
 *     TcpUnsegmentTcbSend @ 0x1C0121D60 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C016E320 (IppFreeCloneNetBufferListWithTrailer.c)
 *     IppFreeNetBufferListForEcho @ 0x1C0185A3C (IppFreeNetBufferListForEcho.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C01A4780 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C01B4740 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  bool v3; // zf
  ULONG v4; // edi
  ULONG v5; // ecx
  PMDL v6; // rax
  PMDL MdlChain; // rcx

  v2 = NetBuffer->DataLength
     + NetBuffer->DataOffset
     - HIDWORD(NetBuffer->ProtocolReserved[0])
     - LODWORD(NetBuffer->ProtocolReserved[0]);
  v3 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2 == 0;
  v4 = LODWORD(NetBuffer->ProtocolReserved[1]) + v2;
  LODWORD(NetBuffer->ProtocolReserved[1]) = 0;
  if ( !v3 )
  {
    do
    {
      MdlChain = NetBuffer->MdlChain;
      NetBuffer->MdlChain = MdlChain->Next;
      v4 -= MdlChain->ByteCount;
      NetioFreeMdl(MdlChain);
    }
    while ( v4 );
  }
  NetBuffer->DataLength = HIDWORD(NetBuffer->ProtocolReserved[0]);
  v5 = (ULONG)NetBuffer->ProtocolReserved[0];
  v6 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v5;
  NetBuffer->Link.Region = (ULONGLONG)v6;
  NetBuffer->CurrentMdlOffset = v5;
  if ( v6 )
  {
    if ( v5 > v6->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
