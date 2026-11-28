/*
 * XREFs of IppReceiveEspNbl @ 0x1C0164B34
 * Callers:
 *     IppReceiveEsp @ 0x1C01649D8 (IppReceiveEsp.c)
 *     IPsecReceiveSecureNbl @ 0x1C01699A0 (IPsecReceiveSecureNbl.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     IppEspProcessPacket @ 0x1C01647B4 (IppEspProcessPacket.c)
 *     IpSecEspAuthCompleteInbound @ 0x1C016C4FC (IpSecEspAuthCompleteInbound.c)
 *     IpSecEspInitInbound @ 0x1C016C860 (IpSecEspInitInbound.c)
 *     IPSecNsProcessInboundSecurePacket @ 0x1C01F4838 (IPSecNsProcessInboundSecurePacket.c)
 *     IPsecGetEspTrailerFromNblInfo @ 0x1C01F8F9C (IPsecGetEspTrailerFromNblInfo.c)
 *     IpSecEspAuthInbound @ 0x1C01F8FDC (IpSecEspAuthInbound.c)
 *     IpSecEspDecryptCompleteInbound @ 0x1C01F9288 (IpSecEspDecryptCompleteInbound.c)
 */

int __fastcall IppReceiveEspNbl(
        __int64 a1,
        __int16 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        _WORD *a7,
        _WORD *a8,
        __int64 a9)
{
  PVOID v9; // r13
  __int64 v10; // rdi
  ULONG v14; // ebx
  __int64 DataBuffer; // rax
  ULONG v16; // r14d
  ULONG v17; // ebx
  struct _MDL *v18; // r14
  unsigned int v19; // r15d
  __int64 v20; // r12
  __int64 MappedSystemVa; // rdx
  __int64 v22; // rdx
  unsigned int ByteCount; // ebx
  int v24; // r13d
  char v25; // r12
  int v26; // r15d
  unsigned __int8 *v27; // rbx
  PVOID v28; // rax
  __int64 v29; // r8
  _DWORD *v30; // rdx
  _DWORD *v31; // rcx
  _BYTE v33[4]; // [rsp+60h] [rbp-A0h] BYREF
  char v34; // [rsp+64h] [rbp-9Ch] BYREF
  char v35; // [rsp+65h] [rbp-9Bh]
  __int16 v36; // [rsp+68h] [rbp-98h]
  int v37; // [rsp+6Ch] [rbp-94h] BYREF
  ULONG v38; // [rsp+70h] [rbp-90h] BYREF
  ULONG BytesNeeded; // [rsp+74h] [rbp-8Ch] BYREF
  _WORD *v40; // [rsp+78h] [rbp-88h]
  __int64 v41; // [rsp+80h] [rbp-80h]
  _WORD *v42; // [rsp+88h] [rbp-78h]
  _DWORD v43[256]; // [rsp+90h] [rbp-70h] BYREF
  _BYTE Storage[40]; // [rsp+490h] [rbp+390h] BYREF
  _BYTE v45[32]; // [rsp+4B8h] [rbp+3B8h] BYREF

  v9 = 0LL;
  v10 = *(_QWORD *)(a1 + 8);
  v40 = a7;
  v42 = a8;
  v36 = a2;
  v41 = a9;
  memset(Storage, 0, sizeof(Storage));
  v37 = 0;
  memset(v43, 0, sizeof(v43));
  v14 = *(_DWORD *)(v10 + 24);
  if ( v14 > 0x28 )
    v14 = 40;
  DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, v14, Storage, 1u, 0);
  if ( !DataBuffer )
    goto LABEL_4;
  LODWORD(DataBuffer) = IpSecEspInitInbound(
                          a1,
                          a3,
                          DataBuffer,
                          v14,
                          *(_DWORD *)(v10 + 24),
                          a4,
                          a5,
                          a6,
                          &BytesNeeded,
                          &v34,
                          &v38,
                          &v37);
  if ( (int)DataBuffer < 0 )
  {
LABEL_6:
    *(_DWORD *)(a1 + 140) = DataBuffer;
    return DataBuffer;
  }
  v16 = BytesNeeded;
  if ( BytesNeeded )
  {
    v17 = *(_DWORD *)(v10 + 24) - BytesNeeded;
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v17);
    v9 = NdisGetDataBuffer((PNET_BUFFER)v10, v16, v45, 1u, 0);
    LODWORD(DataBuffer) = NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, v17, 0);
    *(_DWORD *)(v10 + 24) -= v16;
    *(_DWORD *)(v10 + 88) += v16;
  }
  if ( v34 )
  {
    v18 = *(struct _MDL **)(v10 + 8);
    if ( !v18 )
      goto LABEL_4;
    v19 = *(_DWORD *)(v10 + 24);
    v20 = *(unsigned int *)(v10 + 16);
    if ( (v18->MdlFlags & 5) != 0 )
    {
      MappedSystemVa = (__int64)v18->MappedSystemVa;
    }
    else
    {
      DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
      MappedSystemVa = DataBuffer;
    }
    if ( !MappedSystemVa )
    {
LABEL_15:
      *(_DWORD *)(a1 + 140) = -1073741670;
      return DataBuffer;
    }
    v22 = v20 + MappedSystemVa;
    ByteCount = v18->ByteCount - v20;
    if ( v19 < ByteCount )
      ByteCount = v19;
    while ( 1 )
    {
      IpSecEspAuthInbound(a1, v22, ByteCount);
      v19 -= ByteCount;
      if ( !v19 )
        break;
      v18 = v18->Next;
      ByteCount = v18->ByteCount;
      if ( v19 < ByteCount )
        ByteCount = v19;
      if ( (v18->MdlFlags & 5) != 0 )
        DataBuffer = (__int64)v18->MappedSystemVa;
      else
        DataBuffer = (__int64)MmMapLockedPagesSpecifyCache(v18, 0, MmCached, 0LL, 0, 0x40000000u);
      if ( !DataBuffer )
        goto LABEL_15;
      v22 = DataBuffer;
    }
    LODWORD(DataBuffer) = IpSecEspAuthCompleteInbound(a1, v9);
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
  }
  v24 = v37;
  NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, v37 + 8);
  v25 = v35;
  v26 = *(_DWORD *)(v10 + 40);
  if ( v35 )
  {
    LODWORD(DataBuffer) = IppEspProcessPacket(
                            (__int64 (__fastcall *)(__int64, PVOID, PVOID, _QWORD))IpSecEspDecryptInbound,
                            a1,
                            (struct _NET_BUFFER *)v10,
                            v38,
                            *(_DWORD *)(v10 + 24));
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
    NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, 2u, 0);
  }
  else
  {
    NetioAdvanceNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 24) - 2);
  }
  LODWORD(DataBuffer) = IPsecGetEspTrailerFromNblInfo(a1, v33);
  if ( (_BYTE)DataBuffer )
  {
    v27 = v33;
  }
  else
  {
    DataBuffer = (__int64)NdisGetDataBuffer((PNET_BUFFER)v10, 2u, v33, 1u, 0);
    v27 = (unsigned __int8 *)DataBuffer;
  }
  if ( *v27 > (unsigned int)(*(_DWORD *)(v10 + 40) - v26) )
  {
LABEL_4:
    *(_DWORD *)(a1 + 140) = -1073741285;
    return DataBuffer;
  }
  *v42 = *v40 + *(_WORD *)(v10 + 40) - v26 + 9;
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *v27, 0);
  if ( v25 )
  {
    v28 = NdisGetDataBuffer((PNET_BUFFER)v10, *v27, v43, 1u, 0);
    LOBYTE(v29) = *v27;
    LODWORD(DataBuffer) = IpSecEspDecryptCompleteInbound(a1, v28, v29);
    if ( (int)DataBuffer < 0 )
      goto LABEL_6;
  }
  NetioRetreatNetBuffer((struct _NET_BUFFER *)v10, *(_DWORD *)(v10 + 40) - v26, 0);
  v30 = (_DWORD *)v41;
  LODWORD(DataBuffer) = *v27 + 2;
  *(_DWORD *)(v10 + 24) -= DataBuffer;
  *(_DWORD *)(v10 + 88) += DataBuffer;
  v31 = v40;
  *v30 = v27[1];
  LODWORD(DataBuffer) = v24 + 8;
  *v31 += v24 + 8;
  if ( v36 == 2 )
  {
    DataBuffer = IPSecNsProcessInboundSecurePacket((unsigned int)*v30, a1);
    if ( DataBuffer )
      *(_DWORD *)(a1 + 140) = -1073741823;
  }
  return DataBuffer;
}
