/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x1C0077860
 * Callers:
 *     <none>
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C016EE10 (Ipv4ProcessOptionsHelper.c)
 */

__int64 __fastcall Ipv4pSkipNetworkLayerHeaders(
        PNET_BUFFER NetBuffer,
        char a2,
        char a3,
        char a4,
        _DWORD *a5,
        _DWORD *a6,
        _DWORD *a7,
        _BYTE *a8,
        _DWORD *a9,
        _BYTE *a10,
        unsigned int a11)
{
  char v12; // r14
  char v13; // r12
  bool v14; // cf
  _BYTE *DataBuffer; // rax
  _BYTE *v16; // rsi
  __int64 v17; // rdi
  char v18; // r14
  ULONG v19; // ecx
  int v21; // r14d
  __int16 v22; // cx
  char *v23; // rdx
  ULONG v24; // edi
  __int64 v25; // rax
  __int16 v26; // [rsp+38h] [rbp-59h]
  char v28; // [rsp+3Bh] [rbp-56h] BYREF
  _BYTE v29[4]; // [rsp+3Ch] [rbp-55h] BYREF
  _DWORD *v30; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v31[8]; // [rsp+48h] [rbp-49h] BYREF
  _BYTE *v32; // [rsp+50h] [rbp-41h]
  _DWORD *v33; // [rsp+58h] [rbp-39h]
  _DWORD *v34; // [rsp+60h] [rbp-31h]
  char v35; // [rsp+68h] [rbp-29h] BYREF
  __int64 v36; // [rsp+69h] [rbp-28h]
  __int16 v37; // [rsp+71h] [rbp-20h]
  char v38; // [rsp+73h] [rbp-1Eh]
  char Storage; // [rsp+78h] [rbp-19h] BYREF
  __int64 v40; // [rsp+79h] [rbp-18h]
  __int64 v41; // [rsp+81h] [rbp-10h]
  __int16 v42; // [rsp+89h] [rbp-8h]
  char v43; // [rsp+8Bh] [rbp-6h]

  v12 = a4;
  v13 = 0;
  v34 = a5;
  v33 = a6;
  v30 = a7;
  *a9 = 0;
  v14 = NetBuffer->DataLength < 0x14;
  HIBYTE(v26) = a3;
  LOBYTE(v26) = a2;
  v32 = a8;
  Storage = 0;
  v40 = 0LL;
  v41 = 0LL;
  v42 = 0;
  v43 = 0;
  v35 = 0;
  v36 = 0LL;
  v37 = 0;
  v38 = 0;
  v28 = 0;
  if ( v14 )
    return 3221226011LL;
  DataBuffer = NdisGetDataBuffer(NetBuffer, 0x14u, &Storage, 4u, 0);
  v16 = DataBuffer;
  if ( !DataBuffer )
    return 3221225626LL;
  v17 = (unsigned __int8)(4 * (*DataBuffer & 0xF));
  if ( (unsigned int)v17 < 0x14 || NetBuffer->DataLength < (unsigned int)v17 )
    return 3221226011LL;
  if ( (_DWORD)v17 != 20 )
  {
    NetioAdvanceNetBuffer(NetBuffer, 0x14u);
    v21 = Ipv4ProcessOptionsHelper((_DWORD)NetBuffer, (int)v17 - 20, 0, (unsigned int)v31, (__int64)&v28, (__int64)v29);
    NetioRetreatNetBuffer(NetBuffer, 0x14u, 0);
    if ( v21 < 0 )
      return (unsigned int)v21;
    v12 = a4;
  }
  if ( !a10 )
    goto LABEL_7;
  if ( (unsigned int)v17 > a11 )
  {
    v13 = 1;
  }
  else
  {
    RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, a10, v17, v31);
    v16 = a10;
    if ( (_DWORD)v17 != (unsigned __int8)(4 * (*a10 & 0xF)) )
      return 3221226011LL;
  }
LABEL_7:
  if ( v12 == 1 )
    HIDWORD(NetBuffer->ProtocolReserved[1]) ^= (HIDWORD(NetBuffer->ProtocolReserved[1]) ^ (unsigned __int8)v16[1]) & 3;
  v18 = v16[9];
  if ( v34 )
    *v34 = *((_DWORD *)v16 + 3);
  if ( v33 )
    *v33 = *((_DWORD *)v16 + 4);
  if ( v30 )
    *v30 = *((_DWORD *)v16 + 4);
  v19 = v17 + NetBuffer->CurrentMdlOffset;
  if ( v19 >= *(_DWORD *)(NetBuffer->Link.Region + 40) )
  {
    NdisAdvanceNetBufferDataStart(NetBuffer, v17, 0, 0LL);
  }
  else
  {
    NetBuffer->DataOffset += v17;
    NetBuffer->DataLength -= v17;
    NetBuffer->CurrentMdlOffset = v19;
  }
  *a9 = v17;
  if ( v26 != 11264 || (v22 = *((_WORD *)v16 + 3), (__ROR2__(v22 & 0xFF1F, 8) & 0x1FFF) == 0) && (v22 & 0x20) == 0 )
  {
    while ( v18 == 51 )
    {
      if ( NetBuffer->DataLength < 0xC )
        return 3221226011LL;
      v23 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v35, 1u, 0);
      v24 = 4 * (unsigned __int8)v23[1] + 8;
      if ( NetBuffer->DataLength < v24 )
        return 3221226011LL;
      if ( a10 )
      {
        v25 = (unsigned int)*a9;
        if ( (unsigned int)v25 + v24 > a11 )
        {
          v13 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, &a10[v25], v24, &v30);
          v23 = &a10[*a9];
          if ( v24 != 4 * (unsigned __int8)v23[1] + 8 )
            return 3221226011LL;
        }
      }
      v18 = *v23;
      NetioAdvanceNetBuffer(NetBuffer, v24);
      *a9 += v24;
    }
  }
  if ( v32 )
    *v32 = v18;
  return v13 != 0 ? 0x80000005 : 0;
}
