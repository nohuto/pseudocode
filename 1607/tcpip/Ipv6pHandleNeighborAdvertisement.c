/*
 * XREFs of Ipv6pHandleNeighborAdvertisement @ 0x1C0028304
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     IppHandleNeighborAdvertisement @ 0x1C0055878 (IppHandleNeighborAdvertisement.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 */

__int64 __fastcall Ipv6pHandleNeighborAdvertisement(__int64 a1, _QWORD *a2)
{
  __int64 v2; // rsi
  __int64 v3; // rax
  __int64 v4; // r9
  __int64 v5; // r13
  PVOID v6; // r12
  _QWORD *v7; // r8
  struct _NET_BUFFER *v8; // rbx
  _BYTE *v9; // rsi
  __int64 v10; // rax
  __int64 result; // rax
  unsigned __int16 v12; // di
  char *DataBuffer; // rax
  ULONG CurrentMdlOffset; // ecx
  ULONG v15; // ecx
  unsigned __int16 v16; // bp
  unsigned int v17; // eax
  _QWORD *v18; // rbp
  __int64 v19; // r9
  _BYTE *v20; // rax
  unsigned __int16 v21; // r14
  unsigned int DataLength; // edx
  ULONG v23; // esi
  unsigned int v24; // ecx
  ULONG v25; // edx
  unsigned __int16 Storage; // [rsp+30h] [rbp-A8h] BYREF
  _QWORD *v27; // [rsp+38h] [rbp-A0h]
  __int64 v28; // [rsp+40h] [rbp-98h]
  _BYTE *v29; // [rsp+48h] [rbp-90h]
  char *v30; // [rsp+50h] [rbp-88h]
  __int64 v31; // [rsp+58h] [rbp-80h]
  char v32; // [rsp+60h] [rbp-78h] BYREF
  __int64 v33; // [rsp+61h] [rbp-77h]
  __int64 v34; // [rsp+69h] [rbp-6Fh]
  int v35; // [rsp+71h] [rbp-67h]
  __int16 v36; // [rsp+75h] [rbp-63h]
  char v37; // [rsp+77h] [rbp-61h]
  char v38[32]; // [rsp+78h] [rbp-60h] BYREF

  v2 = a2[27];
  v3 = a2[26];
  v4 = a2[1];
  v28 = a1;
  v5 = *(_QWORD *)(v2 + 8);
  v6 = 0LL;
  v7 = *(_QWORD **)(v3 + 16);
  v8 = *(struct _NET_BUFFER **)(v4 + 8);
  v31 = v2;
  v27 = a2;
  v9 = (_BYTE *)*v7;
  v32 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 0;
  v10 = *(_QWORD *)(v5 + 40);
  v29 = v9;
  Storage = *(unsigned __int8 *)(v10 + 10);
  result = a2[34];
  if ( *(_BYTE *)(result + 7) != 0xFF || *(_BYTE *)(a1 + 1) || (v12 = 24, v8->DataLength < 0x18) )
  {
    *(_DWORD *)(v4 + 140) = -1073741285;
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v8, 0x18u, &v32, 1u, 0);
    CurrentMdlOffset = v8->CurrentMdlOffset;
    v30 = DataBuffer;
    v15 = CurrentMdlOffset + 24;
    if ( v15 >= *(_DWORD *)(v8->Link.Region + 40) )
    {
      NdisAdvanceNetBufferDataStart(v8, 0x18u, 0, 0LL);
    }
    else
    {
      v8->DataOffset += 24;
      v8->DataLength -= 24;
      v8->CurrentMdlOffset = v15;
    }
    v16 = Storage;
    while ( 1 )
    {
      Storage = 0;
      if ( v8->DataLength < 2 )
        break;
      v20 = NdisGetDataBuffer(v8, 2u, &Storage, 1u, 0);
      v21 = 8 * (unsigned __int8)v20[1];
      if ( !v21 )
        break;
      DataLength = v8->DataLength;
      v23 = v21;
      if ( v21 > DataLength )
        break;
      if ( *v20 == 2 && (*(_DWORD *)(*(_QWORD *)(v5 + 40) + 40LL) & 0x210) == 0x10 )
      {
        if ( v21 != v16 + 2LL )
          break;
        v24 = v8->CurrentMdlOffset + 2;
        if ( v24 >= *(_DWORD *)(v8->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v8, 2u, 0, 0LL);
        }
        else
        {
          v8->DataOffset += 2;
          v8->DataLength = DataLength - 2;
          v8->CurrentMdlOffset = v24;
        }
        v21 -= 2;
        v23 = v21;
        v12 += 2;
        v6 = NdisGetDataBuffer(v8, v21, v38, 1u, 0);
      }
      if ( v23 )
      {
        v25 = v23 + v8->CurrentMdlOffset;
        if ( v25 >= *(_DWORD *)(v8->Link.Region + 40) )
        {
          NdisAdvanceNetBufferDataStart(v8, v23, 0, 0LL);
        }
        else
        {
          v8->DataOffset += v23;
          v8->DataLength -= v23;
          v8->CurrentMdlOffset = v25;
        }
      }
      v12 += v21;
    }
    v17 = v8->CurrentMdlOffset;
    if ( v17 < v12 )
    {
      NdisRetreatNetBufferDataStart(v8, v12, 0, NetioAllocateMdl);
    }
    else
    {
      v8->DataOffset -= v12;
      v8->DataLength += v12;
      v8->CurrentMdlOffset = v17 - v12;
    }
    v18 = v27;
    if ( v8->DataLength != v12 || (v19 = *(unsigned int *)(v28 + 4), *v29 == 0xFF) && (v19 & 0x40) != 0 )
    {
      result = v27[1];
      *(_DWORD *)(result + 140) = -1073741285;
    }
    else
    {
      IppHandleNeighborAdvertisement(v31, v6, v30 + 8, v19);
      result = v18[1];
      *(_DWORD *)(result + 140) = 0;
    }
  }
  return result;
}
