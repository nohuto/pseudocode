/*
 * XREFs of Ipv4pSkipNetworkLayerHeaders @ 0x1C0029B50
 * Callers:
 *     <none>
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     Ipv4ProcessOptionsHelper @ 0x1C017BD08 (Ipv4ProcessOptionsHelper.c)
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
  bool v20; // zf
  int v22; // r14d
  __int16 v23; // cx
  char *v24; // rdx
  ULONG v25; // edi
  __int64 v26; // rax
  char v27; // [rsp+38h] [rbp-59h] BYREF
  char v28; // [rsp+39h] [rbp-58h]
  char v29; // [rsp+3Ah] [rbp-57h]
  char v30; // [rsp+3Bh] [rbp-56h]
  _BYTE v31[4]; // [rsp+3Ch] [rbp-55h] BYREF
  _DWORD *v32; // [rsp+40h] [rbp-51h] BYREF
  _BYTE v33[8]; // [rsp+48h] [rbp-49h] BYREF
  _DWORD *v34; // [rsp+50h] [rbp-41h]
  _DWORD *v35; // [rsp+58h] [rbp-39h]
  _BYTE *v36; // [rsp+60h] [rbp-31h]
  char v37; // [rsp+68h] [rbp-29h] BYREF
  __int64 v38; // [rsp+69h] [rbp-28h]
  __int16 v39; // [rsp+71h] [rbp-20h]
  char v40; // [rsp+73h] [rbp-1Eh]
  char Storage; // [rsp+78h] [rbp-19h] BYREF
  __int64 v42; // [rsp+79h] [rbp-18h]
  __int64 v43; // [rsp+81h] [rbp-10h]
  __int16 v44; // [rsp+89h] [rbp-8h]
  char v45; // [rsp+8Bh] [rbp-6h]

  v12 = a4;
  v13 = 0;
  v34 = a5;
  v35 = a6;
  v32 = a7;
  *a9 = 0;
  v14 = NetBuffer->DataLength < 0x14;
  v28 = a4;
  v30 = a3;
  v29 = a2;
  v36 = a8;
  Storage = 0;
  v42 = 0LL;
  v43 = 0LL;
  v44 = 0;
  v45 = 0;
  v37 = 0;
  v38 = 0LL;
  v39 = 0;
  v40 = 0;
  v27 = 0;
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
    v22 = Ipv4ProcessOptionsHelper((_DWORD)NetBuffer, (int)v17 - 20, 0, (unsigned int)v33, (__int64)&v27, (__int64)v31);
    NetioRetreatNetBuffer(NetBuffer, 0x14u, 0);
    if ( v22 < 0 )
      return (unsigned int)v22;
    v12 = v28;
  }
  if ( !a10 )
    goto LABEL_7;
  if ( (unsigned int)v17 > a11 )
  {
    v13 = 1;
  }
  else
  {
    RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, a10, v17, v33);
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
  if ( v35 )
    *v35 = *((_DWORD *)v16 + 4);
  if ( v32 )
    *v32 = *((_DWORD *)v16 + 4);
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
  v20 = v29 == 0;
  *a9 = v17;
  if ( !v20 || v30 != 44 || (v23 = *((_WORD *)v16 + 3), (__ROR2__(v23 & 0xFF1F, 8) & 0x1FFF) == 0) && (v23 & 0x20) == 0 )
  {
    while ( v18 == 51 )
    {
      if ( NetBuffer->DataLength < 0xC )
        return 3221226011LL;
      v24 = (char *)NdisGetDataBuffer(NetBuffer, 0xCu, &v37, 1u, 0);
      v25 = 4 * (unsigned __int8)v24[1] + 8;
      if ( NetBuffer->DataLength < v25 )
        return 3221226011LL;
      if ( a10 )
      {
        v26 = (unsigned int)*a9;
        if ( (unsigned int)v26 + v25 > a11 )
        {
          v13 = 1;
        }
        else
        {
          RtlCopyMdlToBuffer(NetBuffer->MdlChain, NetBuffer->DataOffset, &a10[v26], v25, &v32);
          v24 = &a10[*a9];
          if ( v25 != 4 * (unsigned __int8)v24[1] + 8 )
            return 3221226011LL;
        }
      }
      v18 = *v24;
      NetioAdvanceNetBuffer(NetBuffer, v25);
      *a9 += v25;
    }
  }
  if ( v36 )
    *v36 = v18;
  return v13 != 0 ? 0x80000005 : 0;
}
