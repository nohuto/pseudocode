/*
 * XREFs of FlpReturnNetBufferListChain @ 0x1C0091E80
 * Callers:
 *     <none>
 * Callees:
 *     RscLibExUncoalesceNBL @ 0x1C0091F80 (RscLibExUncoalesceNBL.c)
 */

void __fastcall FlpReturnNetBufferListChain(PNET_BUFFER_LIST NetBufferLists, ULONG Count, __int64 a3, __int64 a4)
{
  PVOID v4; // r15
  char v5; // r12
  PNET_BUFFER_LIST Alignment; // rdi
  ULONG v9; // ebp
  PNET_BUFFER FirstNetBuffer; // rbx
  int v11; // esi
  bool v12; // zf
  int v13; // esi
  ULONG v14; // ecx
  PMDL v15; // rax
  __int64 v16; // rdx
  PNET_BUFFER_LIST v17; // rax
  PMDL MdlChain; // rcx
  PNET_BUFFER_LIST *v19; // [rsp+60h] [rbp+8h] BYREF
  char v20; // [rsp+70h] [rbp+18h] BYREF

  v4 = NetBufferLists->ProtocolReserved[3];
  v5 = a3;
  Alignment = NetBufferLists;
  v9 = 0;
  do
  {
    FirstNetBuffer = Alignment->FirstNetBuffer;
    v11 = FirstNetBuffer->DataLength
        + FirstNetBuffer->DataOffset
        - HIDWORD(FirstNetBuffer->ProtocolReserved[0])
        - LODWORD(FirstNetBuffer->ProtocolReserved[0]);
    v12 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v11 == 0;
    v13 = LODWORD(FirstNetBuffer->ProtocolReserved[1]) + v11;
    LODWORD(FirstNetBuffer->ProtocolReserved[1]) = 0;
    if ( !v12 )
    {
      do
      {
        MdlChain = FirstNetBuffer->MdlChain;
        FirstNetBuffer->MdlChain = MdlChain->Next;
        v13 -= MdlChain->ByteCount;
        NetioFreeMdl();
      }
      while ( v13 );
    }
    FirstNetBuffer->DataLength = HIDWORD(FirstNetBuffer->ProtocolReserved[0]);
    v14 = (ULONG)FirstNetBuffer->ProtocolReserved[0];
    v15 = FirstNetBuffer->MdlChain;
    FirstNetBuffer->DataOffset = v14;
    FirstNetBuffer->Link.Region = (ULONGLONG)v15;
    FirstNetBuffer->CurrentMdlOffset = v14;
    if ( v15 && v14 > v15->ByteCount )
      NdisAdjustNetBufferCurrentMdl(FirstNetBuffer);
    WfpNblInfoClearFlags(Alignment, 1LL, a3, a4);
    Alignment = (PNET_BUFFER_LIST)Alignment->Link.Alignment;
  }
  while ( Alignment );
  if ( *((_BYTE *)v4 + 92) )
  {
    v17 = NetBufferLists;
    do
    {
      RscLibExUncoalesceNBL(v17, v16, &v19, &v20);
      v17 = *v19;
    }
    while ( *v19 );
  }
  LOBYTE(v9) = v5 != 0;
  NdisReturnNetBufferLists(*((NDIS_HANDLE *)v4 + 128), NetBufferLists, v9);
  ExReleaseRundownProtectionCacheAwareEx(*((PEX_RUNDOWN_REF_CACHE_AWARE *)v4 + 9), Count);
}
