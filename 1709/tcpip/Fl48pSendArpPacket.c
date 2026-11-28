/*
 * XREFs of Fl48pSendArpPacket @ 0x1C006B8E0
 * Callers:
 *     Fl48SendNeighborSolicitation @ 0x1C006AFD0 (Fl48SendNeighborSolicitation.c)
 *     Fl48SendNeighborAdvertisement @ 0x1C00A1340 (Fl48SendNeighborAdvertisement.c)
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0043FA0 (FlpSendPacketsHelper.c)
 *     memmove @ 0x1C00BBF00 (memmove.c)
 *     memset @ 0x1C00BC240 (memset.c)
 */

void __fastcall Fl48pSendArpPacket(__int64 a1, _DWORD *a2, _DWORD *a3, const DL_EUI48 *a4, __int16 a5)
{
  __int64 v5; // r14
  size_t v9; // r15
  ULONG v10; // edi
  __int64 v11; // rax
  __int64 v12; // rsi
  struct _NET_BUFFER *v13; // rbx
  ULONG v14; // edx
  ULONG CurrentMdlOffset; // eax
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax
  char *v18; // rcx
  __int16 v19; // ax
  char *v20; // rbx
  char *v21; // rbx
  void *v22; // rcx
  const DL_EUI48 *v23; // rax
  _QWORD v24[4]; // [rsp+30h] [rbp-48h] BYREF

  v5 = *(_QWORD *)(a1 + 40);
  v9 = *(unsigned __int8 *)(v5 + 986);
  v10 = *(unsigned __int8 *)(v5 + 984);
  memset(v24, 0, sizeof(v24));
  v11 = NetioAllocateAndReferenceNetBufferAndNetBufferList(
          NetioCompleteNetBufferAndNetBufferListChain,
          0LL,
          0LL,
          0LL,
          0,
          0);
  v12 = v11;
  if ( !v11 )
    return;
  v13 = *(struct _NET_BUFFER **)(v11 + 8);
  v14 = 2 * v9 + 16;
  CurrentMdlOffset = v13->CurrentMdlOffset;
  if ( CurrentMdlOffset >= v14 )
  {
    v13->DataOffset -= v14;
    v13->DataLength += v14;
    v13->CurrentMdlOffset = CurrentMdlOffset - v14;
  }
  else if ( NdisRetreatNetBufferDataStart(v13, v14, v10, NetioAllocateMdl) < 0 )
  {
    goto LABEL_19;
  }
  CurrentMdl = v13->CurrentMdl;
  if ( (CurrentMdl->MdlFlags & 5) != 0 )
    MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
  else
    MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
  v18 = &MappedSystemVa[v13->CurrentMdlOffset];
  if ( !v18 )
    return;
  if ( *(_DWORD *)(v5 + 216) )
  {
LABEL_19:
    NetioDereferenceNetBufferList(v12, 0LL);
    return;
  }
  v19 = 256;
  if ( v10 != 14 )
    v19 = 1536;
  *(_WORD *)v18 = v19;
  v20 = v18 + 8;
  v18[4] = v9;
  *((_WORD *)v18 + 1) = 8;
  *((_WORD *)v18 + 3) = __ROR2__(a5, 8);
  v18[5] = 4;
  memmove(v18 + 8, (const void *)(v5 + 1272), v9);
  v21 = &v20[v9];
  *(_DWORD *)v21 = *a2;
  v22 = v21 + 4;
  if ( a4 )
    memmove(v22, a4, v9);
  else
    memset(v22, 0, v9);
  v24[1] = v12;
  *(_DWORD *)&v21[v9 + 4] = *a3;
  v23 = &eui48_broadcast;
  if ( a4 )
    v23 = a4;
  v24[2] = v23;
  FlpSendPacketsHelper(a1, 0, 0x806u, v24);
}
