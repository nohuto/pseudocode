/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C0095DD0
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C0021810 (IgmppCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x1C0095DAC (NetioRestoreNetBufferList.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C00AB100 (MldpCreateMulticastDiscoveryReport.c)
 *     TcpUnsegmentTcbSend @ 0x1C011C3A0 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C015B1E0 (IppFreeCloneNetBufferListWithTrailer.c)
 *     IppFreeNetBufferListForEcho @ 0x1C0174730 (IppFreeNetBufferListForEcho.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C018AD80 (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C0197B20 (FlpCompleteNdisNetBufferListChain.c)
 * Callees:
 *     <none>
 */

void __fastcall NetioRestoreNetBuffer(PNET_BUFFER NetBuffer)
{
  ULONG v2; // edi
  bool v3; // zf
  ULONG v4; // edi
  PMDL MdlChain; // rcx
  ULONG v6; // ecx
  PMDL v7; // rax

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
  v6 = (ULONG)NetBuffer->ProtocolReserved[0];
  v7 = NetBuffer->MdlChain;
  NetBuffer->DataOffset = v6;
  NetBuffer->Link.Region = (ULONGLONG)v7;
  NetBuffer->CurrentMdlOffset = v6;
  if ( v7 )
  {
    if ( v6 > v7->ByteCount )
      NdisAdjustNetBufferCurrentMdl(NetBuffer);
  }
}
