/*
 * XREFs of Ipv6pSkipNetworkLayerHeaders @ 0x1C0001FA0
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
        __int64 a10,
        unsigned int a11)
{
  unsigned __int64 v11; // rbx
  int v13; // esi
  char v15; // r14
  _OWORD *DataBuffer; // rax
  __int64 v17; // rcx
  _DWORD *v18; // r15
  char v19; // bp
  __int64 v20; // rcx
  _BYTE *v22; // rdx
  int v23; // ecx
  int v24; // ecx
  unsigned int v25; // esi
  __int64 v26; // rcx
  int v27; // eax
  int v28; // eax
  _QWORD *v29; // rax
  __int64 v30; // rdx
  __int16 v32; // [rsp+34h] [rbp-84h] BYREF
  int v33; // [rsp+38h] [rbp-80h]
  int v34; // [rsp+3Ch] [rbp-7Ch]
  _DWORD *v35; // [rsp+40h] [rbp-78h] BYREF
  __int64 v36; // [rsp+48h] [rbp-70h] BYREF
  _BYTE *v37; // [rsp+50h] [rbp-68h]
  _BYTE Storage[40]; // [rsp+58h] [rbp-60h] BYREF

  LOBYTE(v13) = a3;
  v37 = a8;
  v35 = a9;
  memset(Storage, 0, sizeof(Storage));
  v36 = 0LL;
  v15 = 0;
  v32 = 0;
  LOBYTE(v34) = 0;
  if ( a2 )
    v13 = 0xFFFF;
  else
    v13 = (unsigned __int8)v13;
  v33 = v13;
  *v35 = 0;
  if ( NetBuffer->DataLength < 0x28 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x28u, Storage, 4u, 0);
  v17 = (__int64)DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  if ( a10 )
  {
    if ( a11 < 0x28 )
    {
      v15 = 1;
    }
    else
    {
      v17 = a10;
      *(_OWORD *)a10 = *DataBuffer;
      *(_OWORD *)(a10 + 16) = DataBuffer[1];
      *(_QWORD *)(a10 + 32) = *((_QWORD *)DataBuffer + 4);
    }
  }
  if ( a4 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (*(_DWORD *)v17 >> 12)) & 3;
  if ( a5 )
    *a5 = *(_OWORD *)(v17 + 8);
  if ( a6 )
    *a6 = *(_OWORD *)(v17 + 24);
  if ( a7 )
    *a7 = *(_OWORD *)(v17 + 24);
  LOBYTE(v11) = *(_BYTE *)(v17 + 6);
  NetioAdvanceNetBuffer(NetBuffer, 40LL);
  v18 = v35;
  v19 = v34;
  *v35 = 40;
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
      v29 = NdisGetDataBuffer(NetBuffer, 8u, &v36, 1u, 0);
      if ( a10 )
      {
        v30 = (unsigned int)*v18;
        if ( (int)v30 + 8 > a11 )
        {
          v15 = 1;
        }
        else
        {
          *(_QWORD *)(v30 + a10) = *v29;
          v29 = (_QWORD *)(a10 + (unsigned int)*v18);
        }
      }
      v22 = v29;
    }
    else
    {
      if ( NetBuffer->DataLength < 2 )
        return 3221226011LL;
      v22 = NdisGetDataBuffer(NetBuffer, 2u, &v32, 1u, 0);
      v23 = (unsigned __int8)v22[1];
      v24 = (_BYTE)v11 == 51 ? 4 * v23 : 8 * v23;
      v25 = v24 + 8;
      if ( NetBuffer->DataLength < v24 + 8 )
        return 3221226011LL;
      if ( a10 )
      {
        v26 = (unsigned int)*v18;
        if ( v25 + (unsigned int)v26 > a11 )
        {
          v15 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, a10 + v26, v25, &v35);
          v22 = (_BYTE *)(a10 + (unsigned int)*v18);
          v27 = (unsigned __int8)v22[1];
          if ( (_BYTE)v11 == 51 )
            v28 = 4 * v27;
          else
            v28 = 8 * v27;
          if ( v25 != v28 + 8 )
            return 3221226011LL;
        }
      }
    }
    LOBYTE(v11) = *v22;
    NetioAdvanceNetBuffer(NetBuffer, v25);
    *v18 += v25;
    if ( v19 )
      break;
    LOWORD(v13) = v33;
  }
  if ( v37 )
    *v37 = v11;
  return v15 != 0 ? 0x80000005 : 0;
}
