/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C008DBC0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _OWORD *a5,
        _OWORD *a6,
        _OWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        _OWORD *a10,
        unsigned int a11)
{
  unsigned __int64 v11; // rbx
  int v13; // esi
  bool v15; // cf
  _OWORD *DataBuffer; // rcx
  _OWORD *v17; // rax
  ULONG v18; // ecx
  char v19; // r15
  __int64 v20; // rcx
  __int64 v22; // xmm0_8
  _BYTE *v23; // rax
  _BYTE *v24; // rdx
  ULONG v25; // esi
  _OWORD *v26; // r14
  __int64 v27; // rcx
  int v28; // eax
  int v29; // eax
  _QWORD *v30; // rax
  _OWORD *v31; // r14
  __int64 v32; // rdx
  char v33; // [rsp+38h] [rbp-59h]
  __int16 v35; // [rsp+3Ch] [rbp-55h] BYREF
  int v36; // [rsp+40h] [rbp-51h]
  char v37; // [rsp+48h] [rbp-49h] BYREF
  int v38; // [rsp+49h] [rbp-48h]
  __int16 v39; // [rsp+4Dh] [rbp-44h]
  char v40; // [rsp+4Fh] [rbp-42h]
  _OWORD *v41; // [rsp+50h] [rbp-41h]
  int v42; // [rsp+58h] [rbp-39h] BYREF
  _BYTE *v43; // [rsp+60h] [rbp-31h]
  _BYTE Storage[40]; // [rsp+68h] [rbp-29h] BYREF

  LOBYTE(v13) = a3;
  v43 = a8;
  v41 = a10;
  memset(Storage, 0, sizeof(Storage));
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v40 = 0;
  v35 = 0;
  v33 = 0;
  LOBYTE(v42) = 0;
  if ( a2 )
    v13 = 0xFFFF;
  else
    v13 = (unsigned __int8)v13;
  *a9 = 0;
  v15 = NetBuffer->DataLength < 0x28;
  v36 = v13;
  if ( v15 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
    return 3221225626LL;
  v17 = v41;
  if ( v41 )
  {
    if ( a11 < 0x28 )
    {
      v33 = 1;
    }
    else
    {
      *v41 = *DataBuffer;
      v17[1] = DataBuffer[1];
      v22 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = v17;
      *((_QWORD *)v17 + 4) = v22;
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (*(_DWORD *)DataBuffer >> 12)) & 3;
  if ( a5 )
    *a5 = *(_OWORD *)((char *)DataBuffer + 8);
  if ( a6 )
    *a6 = *(_OWORD *)((char *)DataBuffer + 24);
  if ( a7 )
    *a7 = *(_OWORD *)((char *)DataBuffer + 24);
  LOBYTE(v11) = *((_BYTE *)DataBuffer + 6);
  v18 = NetBuffer->CurrentMdlOffset + 40;
  if ( v18 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v18;
  }
  v19 = v42;
  *a9 = 40;
  while ( (unsigned __int8)v11 <= 0x3Cu )
  {
    v20 = 0x1008180000000001LL;
    if ( !_bittest64(&v20, v11) )
      break;
    if ( (unsigned __int8)v11 == (_WORD)v13 )
      v19 = 1;
    if ( (_BYTE)v11 == 44 )
    {
      v25 = 8;
      if ( NetBuffer->DataLength < 8 )
        return 3221226011LL;
      v30 = NdisGetDataBuffer(NetBuffer, 8u, &v37, 1u, 0);
      v31 = v41;
      if ( v41 )
      {
        v32 = (unsigned int)*a9;
        if ( (int)v32 + 8 > a11 )
        {
          v33 = 1;
        }
        else
        {
          *(_QWORD *)((char *)v41 + v32) = *v30;
          v30 = (_QWORD *)((char *)v31 + (unsigned int)*a9);
        }
      }
      LOBYTE(v11) = *(_BYTE *)v30;
    }
    else
    {
      if ( NetBuffer->DataLength < 2 )
        return 3221226011LL;
      v23 = NdisGetDataBuffer(NetBuffer, 2u, &v35, 1u, 0);
      v24 = v23;
      v25 = (_BYTE)v11 == 51 ? 4 * (unsigned __int8)v23[1] + 8 : 8 * (unsigned __int8)v23[1] + 8;
      if ( NetBuffer->DataLength < v25 )
        return 3221226011LL;
      v26 = v41;
      if ( v41 )
      {
        v27 = (unsigned int)*a9;
        if ( (unsigned int)v27 + v25 > a11 )
        {
          v33 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, (char *)v41 + v27, v25, &v42);
          v24 = (char *)v26 + (unsigned int)*a9;
          v28 = (unsigned __int8)v24[1];
          if ( (_BYTE)v11 == 51 )
            v29 = 4 * v28 + 8;
          else
            v29 = 8 * v28 + 8;
          if ( v25 != v29 )
            return 3221226011LL;
        }
      }
      LOBYTE(v11) = *v24;
    }
    NetioAdvanceNetBuffer(NetBuffer, v25);
    *a9 += v25;
    if ( v19 )
      break;
    LOWORD(v13) = v36;
  }
  if ( v43 )
    *v43 = v11;
  return v33 != 0 ? 0x80000005 : 0;
}
