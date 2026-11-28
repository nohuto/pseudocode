/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C009C350
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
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
  char v16; // r12
  _OWORD *DataBuffer; // rcx
  _OWORD *v18; // rax
  ULONG v19; // ecx
  _DWORD *v20; // r14
  char v21; // r15
  __int64 v22; // rcx
  __int64 v24; // xmm0_8
  _BYTE *v25; // rdx
  int v26; // ecx
  int v27; // ecx
  ULONG v28; // esi
  _OWORD *v29; // rbp
  __int64 v30; // rcx
  int v31; // eax
  int v32; // eax
  _QWORD *v33; // rax
  _OWORD *v34; // rbp
  __int64 v35; // rdx
  _WORD v36[2]; // [rsp+30h] [rbp-88h] BYREF
  int v37; // [rsp+34h] [rbp-84h]
  int v38; // [rsp+38h] [rbp-80h]
  _OWORD *v39; // [rsp+40h] [rbp-78h]
  _DWORD *v40; // [rsp+48h] [rbp-70h] BYREF
  __int64 v41; // [rsp+50h] [rbp-68h] BYREF
  _BYTE *v42; // [rsp+58h] [rbp-60h]
  _BYTE Storage[40]; // [rsp+60h] [rbp-58h] BYREF

  LOBYTE(v13) = a3;
  v42 = a8;
  v40 = a9;
  v39 = a10;
  memset(Storage, 0, sizeof(Storage));
  v41 = 0LL;
  v16 = 0;
  v36[0] = 0;
  LOBYTE(v38) = 0;
  if ( a2 )
    v13 = 0xFFFF;
  else
    v13 = (unsigned __int8)v13;
  v37 = v13;
  *v40 = 0;
  if ( NetBuffer->DataLength < 0x28 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  if ( !DataBuffer )
    return 3221225626LL;
  v18 = v39;
  if ( v39 )
  {
    if ( a11 < 0x28 )
    {
      v16 = 1;
    }
    else
    {
      *v39 = *DataBuffer;
      v18[1] = DataBuffer[1];
      v24 = *((_QWORD *)DataBuffer + 4);
      DataBuffer = v18;
      *((_QWORD *)v18 + 4) = v24;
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
  v19 = NetBuffer->CurrentMdlOffset + 40;
  if ( v19 < *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NetBuffer->DataOffset += 40;
    NetBuffer->DataLength -= 40;
    NetBuffer->CurrentMdlOffset = v19;
  }
  else
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, 0x28u, 0, 0LL);
  }
  v20 = v40;
  v21 = v38;
  *v40 = 40;
  while ( (unsigned __int8)v11 <= 0x3Cu )
  {
    v22 = 0x1008180000000001LL;
    if ( !_bittest64(&v22, v11) )
      break;
    if ( (unsigned __int8)v11 == (_WORD)v13 )
      v21 = 1;
    if ( (_BYTE)v11 == 44 )
    {
      v28 = 8;
      if ( NetBuffer->DataLength < 8 )
        return 3221226011LL;
      v33 = NdisGetDataBuffer(NetBuffer, 8u, &v41, 1u, 0);
      v34 = v39;
      if ( v39 )
      {
        v35 = (unsigned int)*v20;
        if ( (int)v35 + 8 > a11 )
        {
          v16 = 1;
        }
        else
        {
          *(_QWORD *)((char *)v39 + v35) = *v33;
          v33 = (_QWORD *)((char *)v34 + (unsigned int)*v20);
        }
      }
      v25 = v33;
    }
    else
    {
      if ( NetBuffer->DataLength < 2 )
        return 3221226011LL;
      v25 = NdisGetDataBuffer(NetBuffer, 2u, v36, 1u, 0);
      v26 = (unsigned __int8)v25[1];
      v27 = (_BYTE)v11 == 51 ? 4 * v26 : 8 * v26;
      v28 = v27 + 8;
      if ( NetBuffer->DataLength < v27 + 8 )
        return 3221226011LL;
      v29 = v39;
      if ( v39 )
      {
        v30 = (unsigned int)*v20;
        if ( v28 + (unsigned int)v30 > a11 )
        {
          v16 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, (char *)v39 + v30, v28, &v40);
          v25 = (char *)v29 + (unsigned int)*v20;
          v31 = (unsigned __int8)v25[1];
          if ( (_BYTE)v11 == 51 )
            v32 = 4 * v31;
          else
            v32 = 8 * v31;
          if ( v28 != v32 + 8 )
            return 3221226011LL;
        }
      }
    }
    LOBYTE(v11) = *v25;
    NetioAdvanceNetBuffer(NetBuffer, v28);
    *v20 += v28;
    if ( v21 )
      break;
    LOWORD(v13) = v37;
  }
  if ( v42 )
    *v42 = v11;
  return v16 != 0 ? 0x80000005 : 0;
}
