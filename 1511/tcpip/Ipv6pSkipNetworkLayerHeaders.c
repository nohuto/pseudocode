/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C007A930
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall Ipv6pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        unsigned __int8 a3,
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
  bool v14; // cf
  _OWORD *DataBuffer; // rcx
  _OWORD *v16; // rax
  ULONG v17; // ecx
  char v18; // r15
  __int64 v19; // rcx
  __int64 v21; // xmm0_8
  _BYTE *v22; // rax
  _BYTE *v23; // rdx
  ULONG v24; // esi
  _OWORD *v25; // r14
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  _QWORD *v29; // rax
  _OWORD *v30; // r14
  __int64 v31; // rdx
  char v32; // [rsp+38h] [rbp-59h]
  __int16 v34; // [rsp+3Ch] [rbp-55h] BYREF
  int v35; // [rsp+40h] [rbp-51h]
  char v36; // [rsp+48h] [rbp-49h] BYREF
  int v37; // [rsp+49h] [rbp-48h]
  __int16 v38; // [rsp+4Dh] [rbp-44h]
  char v39; // [rsp+4Fh] [rbp-42h]
  _OWORD *v40; // [rsp+50h] [rbp-41h]
  int v41; // [rsp+58h] [rbp-39h] BYREF
  _BYTE *v42; // [rsp+60h] [rbp-31h]
  _DWORD Storage[10]; // [rsp+68h] [rbp-29h] BYREF

  memset(Storage, 0, sizeof(Storage));
  v42 = a8;
  v40 = a10;
  v36 = 0;
  v37 = 0;
  v38 = 0;
  v39 = 0;
  v34 = 0;
  v32 = 0;
  LOBYTE(v41) = 0;
  if ( a2 )
    v13 = 0xFFFF;
  else
    v13 = a3;
  *a9 = 0;
  v14 = NetBuffer->DataLength < 0x28;
  v35 = v13;
  if ( v14 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
    return 3221225626LL;
  v16 = v40;
  if ( v40 )
  {
    if ( a11 < 0x28 )
    {
      v32 = 1;
    }
    else
    {
      *v40 = *DataBuffer;
      v16[1] = DataBuffer[1];
      v21 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = v16;
      *((_QWORD *)v16 + 4) = v21;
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
  v17 = NetBuffer->CurrentMdlOffset + 40;
  if ( v17 < *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v17;
  }
  else
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  v18 = v41;
  *a9 = 40;
  while ( (unsigned __int8)v11 <= 0x3Cu )
  {
    v19 = 0x1008180000000001LL;
    if ( !_bittest64(&v19, v11) )
      break;
    if ( (unsigned __int8)v11 == (_WORD)v13 )
      v18 = 1;
    if ( (_BYTE)v11 == 44 )
    {
      v24 = 8;
      if ( NetBuffer->DataLength < 8 )
        return 3221226011LL;
      v29 = NdisGetDataBuffer(NetBuffer, 8u, &v36, 1u, 0);
      v30 = v40;
      if ( v40 )
      {
        v31 = (unsigned int)*a9;
        if ( (int)v31 + 8 > a11 )
        {
          v32 = 1;
        }
        else
        {
          *(_QWORD *)((char *)v40 + v31) = *v29;
          v29 = (_QWORD *)((char *)v30 + (unsigned int)*a9);
        }
      }
      LOBYTE(v11) = *(_BYTE *)v29;
    }
    else
    {
      if ( NetBuffer->DataLength < 2 )
        return 3221226011LL;
      v22 = NdisGetDataBuffer(NetBuffer, 2u, &v34, 1u, 0);
      v23 = v22;
      v24 = (_BYTE)v11 == 51 ? 4 * (unsigned __int8)v22[1] + 8 : 8 * (unsigned __int8)v22[1] + 8;
      if ( NetBuffer->DataLength < v24 )
        return 3221226011LL;
      v25 = v40;
      if ( v40 )
      {
        v26 = (unsigned int)*a9;
        if ( (unsigned int)v26 + v24 > a11 )
        {
          v32 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, (char *)v40 + v26, v24, &v41);
          v23 = (char *)v25 + (unsigned int)*a9;
          v27 = (unsigned __int8)v23[1];
          if ( (_BYTE)v11 == 51 )
            v28 = 4 * v27 + 8;
          else
            v28 = 8 * v27 + 8;
          if ( v24 != v28 )
            return 3221226011LL;
        }
      }
      LOBYTE(v11) = *v23;
    }
    NetioAdvanceNetBuffer(NetBuffer, v24);
    *a9 += v24;
    if ( v18 )
      break;
    LOWORD(v13) = v35;
  }
  if ( v42 )
    *v42 = v11;
  return v32 != 0 ? 0x80000005 : 0;
}
