/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C0151328
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C003A850 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A5924 (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0152850 (NetioGetDataBufferIfSafe.c)
 */

NDIS_STATUS __fastcall IppGetContiguousIpHeader(
        __int64 a1,
        __int64 a2,
        struct _NET_BUFFER **a3,
        ULONG a4,
        ULONG a5,
        __int64 *a6,
        _QWORD *a7)
{
  ULONG v11; // esi
  NDIS_STATUS result; // eax
  NDIS_STATUS v13; // edi
  __int64 DataBufferIfSafe; // rax
  struct _NET_BUFFER *v15; // rcx
  __int64 v16; // rdi
  __int64 v17; // rax
  __int64 v18; // rsi
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v20; // rcx
  struct _NET_BUFFER *v21; // rbx
  PMDL v22; // rcx
  char *v23; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v25; // rbx
  __int64 v26; // rcx
  char *v27; // rax
  struct _NET_BUFFER *v28; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v11 = a4 + a5;
  result = NetioRetreatNetBuffer(*a3, a4 + a5, 0);
  v13 = result;
  if ( result >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe(*a3, v11, *(unsigned __int16 *)(a1 + 44));
    v15 = *a3;
    *a6 = DataBufferIfSafe;
    if ( DataBufferIfSafe )
    {
      NetioAdvanceNetBuffer(v15, a5);
      v28 = *a3;
      CurrentMdl = v28->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = (__int64)&MappedSystemVa[v28->CurrentMdlOffset];
      return v13;
    }
    v16 = *(_QWORD *)(a2 + 8);
    NetioAdvanceNetBuffer(v15, v11);
    v17 = NetioAllocateAndReferenceCloneNetBufferList(v16, 0LL);
    v18 = v17;
    if ( !v17 )
      return -1073741670;
    IppCopyNetBufferListInfo(v17, v16);
    *(_QWORD *)(a2 + 8) = v18;
    Alignment = *(struct _NET_BUFFER **)(v16 + 8);
    v20 = *(struct _NET_BUFFER **)(v18 + 8);
    if ( Alignment )
    {
      while ( *a3 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v20 = (struct _NET_BUFFER *)v20->Link.Alignment;
        if ( !Alignment )
          goto LABEL_10;
      }
      *a3 = v20;
    }
LABEL_10:
    NetioDereferenceNetBufferList(v16, 0LL);
    result = NetioRetreatNetBuffer(*a3, a4, a5);
    v13 = result;
    if ( result >= 0 )
    {
      v21 = *a3;
      v22 = v21->CurrentMdl;
      if ( (v22->MdlFlags & 5) != 0 )
        v23 = (char *)v22->MappedSystemVa;
      else
        v23 = (char *)MmMapLockedPagesSpecifyCache(v22, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v21->CurrentMdlOffset;
      v25 = *(_QWORD *)(v18 + 8);
      *a6 = (__int64)&v23[CurrentMdlOffset];
      v26 = *(_QWORD *)(v25 + 8);
      if ( (*(_BYTE *)(v26 + 10) & 5) != 0 )
        v27 = *(char **)(v26 + 24);
      else
        v27 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v26, 0, MmCached, 0LL, 0, 0x40000000u);
      *a7 = &v27[*(unsigned int *)(v25 + 16)];
      return v13;
    }
  }
  return result;
}
