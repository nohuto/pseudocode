/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C0013360
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG a2, char a3)
{
  PVOID v3; // r15
  ULONG v4; // ebp
  PNET_BUFFER_LIST Alignment; // rdi
  PNET_BUFFER FirstNetBuffer; // rbx
  int v9; // esi
  bool v10; // zf
  int v11; // esi
  ULONG v12; // ecx
  PMDL v13; // rax
  PMDL MdlChain; // rcx

  v3 = NetBufferLists->ProtocolReserved[3];
  v4 = 0;
  Alignment = NetBufferLists;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v9 = LODWORD(FirstNetBuffer->ProtocolReserved[1])
       + FirstNetBuffer->DataLength
       - LODWORD(FirstNetBuffer->ProtocolReserved[0])
       - HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v10 = FirstNetBuffer->DataOffset + v9 == 0;
    v11 = FirstNetBuffer->DataOffset + v9;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v10 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v11 -= MdlChain->ByteCount;
        NetioFreeMdl();
      }
      while ( v11 );
    }
    FirstNetBuffer->DataLength = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v12 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v13 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v12;
    FirstNetBuffer->Link.Region = (ULONGLONG)v13;
    FirstNetBuffer->CurrentMdlOffset = v12;
    if ( v13 && v12 > v13->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( a3 )
    v4 = 1;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v3 + 128), NetBufferLists, v4);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v3 + 9), a2);
}
