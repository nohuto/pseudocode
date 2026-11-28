/*
 * XREFs of NetioRestoreNetBuffer @ 0x1C009EDD0
 * Callers:
 *     IgmppCreateMulticastDiscoveryReport @ 0x1C007AAE0 (IgmppCreateMulticastDiscoveryReport.c)
 *     IppFreeNetBufferListForEcho @ 0x1C008161C (IppFreeNetBufferListForEcho.c)
 *     MldpCreateMulticastDiscoveryReport @ 0x1C0089350 (MldpCreateMulticastDiscoveryReport.c)
 *     NetioRestoreNetBufferList @ 0x1C009EDAC (NetioRestoreNetBufferList.c)
 *     TcpUnsegmentTcbSend @ 0x1C0117384 (TcpUnsegmentTcbSend.c)
 *     IppFreeCloneNetBufferListWithTrailer @ 0x1C0151210 (IppFreeCloneNetBufferListWithTrailer.c)
 *     FlpPostProcessWakePacketIndication @ 0x1C017C45C (FlpPostProcessWakePacketIndication.c)
 *     FlpCompleteNdisNetBufferListChain @ 0x1C0188280 (FlpCompleteNdisNetBufferListChain.c)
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
