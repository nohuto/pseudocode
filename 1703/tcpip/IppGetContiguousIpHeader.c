/*
 * XREFs of IppGetContiguousIpHeader @ 0x1C015ED64
 * Callers:
 *     IppPacketizeDatagrams @ 0x1C001D400 (IppPacketizeDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppCopyNetBufferListInfo @ 0x1C00A8EC0 (IppCopyNetBufferListInfo.c)
 *     NetioGetDataBufferIfSafe @ 0x1C0160374 (NetioGetDataBufferIfSafe.c)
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
  __int64 v19; // r8
  struct _NET_BUFFER *Alignment; // rax
  struct _NET_BUFFER *v21; // rcx
  struct _NET_BUFFER *v22; // rbx
  PMDL v23; // rcx
  char *v24; // rax
  __int64 CurrentMdlOffset; // rcx
  __int64 v26; // rbx
  __int64 v27; // rcx
  char *v28; // rax
  struct _NET_BUFFER *v29; // rbx
  PMDL CurrentMdl; // rcx
  char *MappedSystemVa; // rax

  v11 = a4 + a5;
  result = NetioRetreatNetBuffer(*a3, a4 + a5, 0);
  v13 = result;
  if ( result >= 0 )
  {
    DataBufferIfSafe = NetioGetDataBufferIfSafe(*a3, v11, *(unsigned __int16 *)(a1 + 42));
    v15 = *a3;
    *a6 = DataBufferIfSafe;
    if ( DataBufferIfSafe )
    {
      NetioAdvanceNetBuffer(v15, a5);
      v29 = *a3;
      CurrentMdl = v29->CurrentMdl;
      if ( (CurrentMdl->MdlFlags & 5) != 0 )
        MappedSystemVa = (char *)CurrentMdl->MappedSystemVa;
      else
        MappedSystemVa = (char *)MmMapLockedPagesSpecifyCache(CurrentMdl, 0, MmCached, 0LL, 0, 0x40000000u);
      *a6 = (__int64)&MappedSystemVa[v29->CurrentMdlOffset];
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
    v21 = *(struct _NET_BUFFER **)(v18 + 8);
    if ( Alignment )
    {
      while ( *a3 != Alignment )
      {
        Alignment = (struct _NET_BUFFER *)Alignment->Link.Alignment;
        v21 = (struct _NET_BUFFER *)v21->Link.Alignment;
        if ( !Alignment )
          goto LABEL_10;
      }
      *a3 = v21;
    }
LABEL_10:
    NetioDereferenceNetBufferList(v16, 0LL, v19);
    result = NetioRetreatNetBuffer(*a3, a4, a5);
    v13 = result;
    if ( result >= 0 )
    {
      v22 = *a3;
      v23 = v22->CurrentMdl;
      if ( (v23->MdlFlags & 5) != 0 )
        v24 = (char *)v23->MappedSystemVa;
      else
        v24 = (char *)MmMapLockedPagesSpecifyCache(v23, 0, MmCached, 0LL, 0, 0x40000000u);
      CurrentMdlOffset = v22->CurrentMdlOffset;
      v26 = *(_QWORD *)(v18 + 8);
      *a6 = (__int64)&v24[CurrentMdlOffset];
      v27 = *(_QWORD *)(v26 + 8);
      if ( (*(_BYTE *)(v27 + 10) & 5) != 0 )
        v28 = *(char **)(v27 + 24);
      else
        v28 = (char *)MmMapLockedPagesSpecifyCache((PMDL)v27, 0, MmCached, 0LL, 0, 0x40000000u);
      *a7 = &v28[*(unsigned int *)(v26 + 16)];
      return v13;
    }
  }
  return result;
}
