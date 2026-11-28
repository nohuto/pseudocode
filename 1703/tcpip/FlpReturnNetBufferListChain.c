/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C006E470
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG a2, char a3)
{
  PVOID v3; // r15
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v8; // ebp
  PNET_BUFFER FirstNetBuffer; // rbx
  int v10; // esi
  bool v11; // zf
  int v12; // esi
  ULONG v13; // ecx
  PMDL v14; // rax
  PMDL MdlChain; // rcx

  v3 = NetBufferLists->ProtocolReserved[3];
  Alignment = NetBufferLists;
  v8 = 0;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v10 = FirstNetBuffer->DataLength
        + FirstNetBuffer->DataOffset
        - HIDWORD(FirstNetBuffer->ProtocolReserved[0])
        - LODWORD(FirstNetBuffer->ProtocolReserved[0]);
    v11 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v10 == 0;
    v12 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v10;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v11 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v12 -= MdlChain->ByteCount;
        NetioFreeMdl();
      }
      while ( v12 );
    }
    FirstNetBuffer->DataLength = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v13 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v14 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v13;
    FirstNetBuffer->Link.Region = (ULONGLONG)v14;
    FirstNetBuffer->CurrentMdlOffset = v13;
    if ( v14 && v13 > v14->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  LOBYTE(v8) = a3 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 128), NetBufferLists, v8);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), a2);
}
