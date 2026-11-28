/*
 * XREFs of IpIpsProviderClonePacket @ 0x1C017B4C0
 * Callers:
 *     IppCompleteIpsReceiveContext @ 0x1C017C490 (IppCompleteIpsReceiveContext.c)
 * Callees:
 *     IpIpsAcquireClientRundownProtection @ 0x1C017B370 (IpIpsAcquireClientRundownProtection.c)
 */

void __fastcall IpIpsProviderClonePacket(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER_LIST *a3,
        __int64 a4,
        char a5,
        unsigned int a6,
        int a7,
        struct _NET_BUFFER_LIST **a8)
{
  PNET_BUFFER FirstNetBuffer; // r15
  struct _NET_BUFFER_LIST *v9; // rbx
  struct _NET_BUFFER_LIST **v10; // r12
  PMDL v11; // rdi
  PNET_BUFFER_LIST CloneNetBufferList; // rax
  struct _NET_BUFFER_LIST *v14; // rsi
  PNET_BUFFER v15; // rbp
  int v16; // r14d
  __int64 DataLength; // r12
  ULONG v18; // edx
  __int64 DataOffset; // r15
  ULONG v20; // ecx
  ULONG v21; // r8d
  PMDL v22; // rax
  char *MappedSystemVa; // rax
  ULONG v24; // eax
  PNET_BUFFER v25; // rcx
  __int64 v26[9]; // [rsp+30h] [rbp-48h] BYREF
  ULONG BufferSize; // [rsp+80h] [rbp+8h] BYREF
  PNET_BUFFER v28; // [rsp+90h] [rbp+18h]
  __int64 v29; // [rsp+98h] [rbp+20h]

  v29 = a4;
  FirstNetBuffer = a3->FirstNetBuffer;
  v9 = a3;
  v10 = a8;
  v11 = 0LL;
  v28 = FirstNetBuffer;
  *a8 = 0LL;
  CloneNetBufferList = NdisAllocateCloneNetBufferList(a3, *(NDIS_HANDLE *)(a1 + 96), 0LL, 2u);
  v14 = CloneNetBufferList;
  if ( CloneNetBufferList )
  {
    v15 = CloneNetBufferList->FirstNetBuffer;
    v16 = a5 & 1;
    if ( (a5 & 1) != 0 )
    {
      DataLength = FirstNetBuffer->DataLength;
      v18 = -1;
      DataOffset = FirstNetBuffer->DataOffset;
      v20 = -1;
      if ( (int)DataOffset + (int)DataLength >= (unsigned int)DataOffset )
        v20 = DataOffset + DataLength;
      BufferSize = v20;
      if ( (int)DataOffset + (int)DataLength < (unsigned int)DataOffset )
        goto LABEL_19;
      v21 = -1;
      if ( v20 + a6 >= v20 )
        v21 = v20 + a6;
      BufferSize = v21;
      if ( v20 + a6 < v20 )
        goto LABEL_19;
      if ( v21 + a7 >= v21 )
        v18 = v21 + a7;
      if ( (BufferSize = v18, v21 + a7 < v21)
        || (v22 = NetioAllocateMdl(&BufferSize), (v11 = v22) == 0LL)
        || ((v22->MdlFlags & 5) == 0
          ? (MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000000u))
          : (MappedSystemVa = (char *)v22->MappedSystemVa),
            RtlCopyMdlToBuffer(v28->MdlChain, DataOffset, &MappedSystemVa[DataOffset + a6], DataLength, v26),
            v26[0] != DataLength) )
      {
LABEL_19:
        NdisFreeCloneNetBufferList(v14, 2u);
        if ( v11 )
          NetioFreeMdl(v11);
        return;
      }
      v14->Flags |= 0x10000000u;
      v24 = DataOffset + a6;
      v15->DataLength = DataLength;
      v10 = a8;
      v9 = 0LL;
      v15->DataOffset = v24;
      v15->CurrentMdlOffset = v24;
      v15->MdlChain = v11;
      v15->Link.Region = (ULONGLONG)v11;
    }
    if ( IpIpsAcquireClientRundownProtection(a1) )
    {
      NetioInitializeNetBufferListContextPrimitive(v14, v9, IppIpsProviderNblCompletionRoutine, v29);
      v25 = v14->FirstNetBuffer;
      v14->ParentNetBufferList = v9;
      HIDWORD(v25->ProtocolReserved[1]) = (v16 << 8) | HIDWORD(v25->ProtocolReserved[1]) & 0xFFFFFEFF | 0x80;
      v15->ProtocolReserved[2] = (PVOID)a1;
      *v10 = v14;
      return;
    }
    goto LABEL_19;
  }
}
