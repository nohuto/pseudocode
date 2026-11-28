/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x1C0004C60
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C0004F48 (IppHandleNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rax
  __int64 v3; // r9
  __int64 v4; // r13
  _QWORD *v5; // r8
  struct _NET_BUFFER *v6; // rbx
  _BYTE *v7; // rsi
  __int64 v8; // rax
  PVOID v9; // r12
  __int64 result; // rax
  unsigned __int16 v11; // di
  char *DataBuffer; // rax
  ULONG CurrentMdlOffset; // ecx
  ULONG v14; // ecx
  unsigned __int8 v15; // bp
  unsigned int v16; // eax
  _QWORD *v17; // rbp
  __int64 v18; // r9
  _BYTE *v19; // rax
  unsigned __int16 v20; // r14
  unsigned int DataLength; // edx
  ULONG v22; // esi
  unsigned int v23; // ecx
  ULONG v24; // edx
  __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v26; // [rsp+38h] [rbp-A0h]
  __int64 v27; // [rsp+40h] [rbp-98h]
  _BYTE *v28; // [rsp+48h] [rbp-90h]
  char *v29; // [rsp+50h] [rbp-88h]
  __int64 v30; // [rsp+58h] [rbp-80h]
  _BYTE v31[24]; // [rsp+60h] [rbp-78h] BYREF
  char v32[32]; // [rsp+78h] [rbp-60h] BYREF

  v2 = a2[26];
  v3 = a2[1];
  v30 = a2[27];
  v4 = *(_QWORD *)(v30 + 8);
  v5 = *(_QWORD **)(v2 + 16);
  v6 = *(struct _NET_BUFFER **)(v3 + 8);
  v26 = a2;
  v27 = a1;
  v7 = (_BYTE *)*v5;
  memset(v31, 0, sizeof(v31));
  v8 = *(_QWORD *)(v4 + 40);
  v28 = v7;
  v9 = 0LL;
  LOBYTE(Storage) = *(_BYTE *)(v8 + 10);
  result = a2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v11 = 24, v6->DataLength < 0x18) )
  {
    *(_DWORD *)(v3 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v6, 0x18u, v31, 1u, 0);
    CurrentMdlOffset = v6->CurrentMdlOffset;
    v29 = DataBuffer;
    v14 = CurrentMdlOffset + 24;
    if ( v14 >= *(_DWORD *)(v6->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v6, 0x18u, 0, 0LL);
    }
    else
    {
      v6->DataOffset += 24;
      v6->DataLength -= 24;
      v6->CurrentMdlOffset = v14;
    }
    v15 = Storage;
    while ( 1 )
    {
      Storage = 0;
      if ( v6->DataLength < 2 )
        break;
      v19 = NdisGetDataBuffer(v6, 2u, &Storage, 1u, 0);
      v20 = 8 * (unsigned __int8)v19[1];
      if ( !v20 )
        break;
      DataLength = v6->DataLength;
      v22 = v20;
      if ( v20 > DataLength )
        break;
      if ( *v19 == 2 && (*(_DWORD *)(*(_QWORD *)(v4 + 40) + 40LL) & 0x210) == 0x10 )
      {
        if ( v20 != v15 + 2LL )
          break;
        v23 = v6->CurrentMdlOffset + 2;
        if ( v23 >= *(_DWORD *)(v6->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v6, 2u, 0, 0LL);
        }
        else
        {
          v6->DataOffset += 2;
          v6->DataLength = DataLength - 2;
          v6->CurrentMdlOffset = v23;
        }
        v11 += 2;
        v20 -= 2;
        v22 = v20;
        v9 = NdisGetDataBuffer(v6, v20, v32, 1u, 0);
      }
      if ( v22 )
      {
        v24 = v22 + v6->CurrentMdlOffset;
        if ( v24 < *(_DWORD *)(v6->Link.Region + 40) )
        {
          v6->DataOffset += v22;
          v6->DataLength -= v22;
          v6->CurrentMdlOffset = v24;
        }
        else
        {
          NdisAdvanceNetBufferDataStart(v6, v22, 0, 0LL);
        }
      }
      v11 += v20;
    }
    v16 = v6->CurrentMdlOffset;
    if ( v16 >= v11 )
    {
      v6->DataOffset -= v11;
      v6->DataLength += v11;
      v6->CurrentMdlOffset = v16 - v11;
    }
    else
    {
      NdisRetreatNetBufferDataStart(v6, v11, 0, NetioAllocateMdl);
    }
    v17 = v26;
    if ( v6->DataLength != v11 || (v18 = *(unsigned int *)(v27 + 4), *v28 == 0xFF) && (v18 & 0x40) != 0 )
    {
      result = v26[1];
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      IppHandleNeighborAdvertisement(v30, v9, v29 + 8, v18);
      result = v17[1];
      *(_DWORD *)(result + 140) = 0;
    }
  }
  return result;
}
