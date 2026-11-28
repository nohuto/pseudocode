/*
 * XREFs of Icmpv6pHandleError @ 0x1C00BBFD4
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C0004540 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C0002CA4 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0002CE4 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C0005C34 (IppDeliverControlToProtocol.c)
 *     IppGetExternalScopeId @ 0x1C00BC2A0 (IppGetExternalScopeId.c)
 *     IppFindNlClient @ 0x1C00BC300 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C017A2D8 (LogEtwIcmpDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0189820 (Ipv6pUpdatePathMtu.c)
 */

__int128 *__fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int64 a2)
{
  __int64 v2; // rsi
  struct _NET_BUFFER *v5; // rbp
  int *v6; // rax
  int v7; // r14d
  __int128 v8; // xmm1
  __int128 v9; // xmm0
  __int128 v10; // xmm1
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  __int128 v16; // xmm1
  char *DataBuffer; // r15
  __int64 v18; // rdx
  __int128 *result; // rax
  __int64 v20; // r8
  __int64 v21; // rcx
  __int128 v22; // xmm1
  __int128 v23; // xmm0
  __int128 v24; // xmm1
  __int128 v25; // xmm0
  __int128 v26; // xmm1
  __int128 v27; // xmm0
  __int128 v28; // xmm1
  __int128 v29; // xmm0
  __int128 v30; // xmm1
  __int128 v31; // xmm0
  __int64 v32; // [rsp+50h] [rbp-108h] BYREF
  __int128 v33; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v34; // [rsp+70h] [rbp-E8h]
  __int128 v35; // [rsp+80h] [rbp-D8h]
  __int128 v36; // [rsp+90h] [rbp-C8h]
  __int128 v37; // [rsp+A0h] [rbp-B8h]
  __int128 v38; // [rsp+B0h] [rbp-A8h]
  __int128 v39; // [rsp+C0h] [rbp-98h]
  __int128 v40; // [rsp+D0h] [rbp-88h]
  __int128 v41; // [rsp+E0h] [rbp-78h]
  __int128 v42; // [rsp+F0h] [rbp-68h]
  __int128 v43; // [rsp+100h] [rbp-58h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = *(int **)(a2 + 192);
  v7 = 0;
  v32 = 0LL;
  if ( v6 )
    v7 = *v6;
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = *(_OWORD *)(a2 + 16);
  v33 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v34 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v35 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v36 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v37 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v38 = v12;
  v14 = *(_OWORD *)(a2 + 128);
  v39 = v13;
  v40 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v41 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v42 = v15;
  v43 = v16;
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    result = (__int128 *)LogEtwIcmpDrop(
                           (unsigned int)&Ipv6Global,
                           1,
                           *a1,
                           a1[1],
                           6,
                           -1073741250,
                           v7,
                           *(_QWORD *)(a2 + 256),
                           **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL));
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v5, 0x28u);
    *(_DWORD *)(a2 + 48) += 40;
    if ( *a1 == 2 )
      Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
    *(_BYTE *)(a2 + 152) = *a1;
    *(_BYTE *)(a2 + 153) = a1[1];
    *(_DWORD *)(a2 + 156) = *((_DWORD *)a1 + 1);
    *(_QWORD *)(a2 + 8) = v2;
    *(_QWORD *)(a2 + 24) = DataBuffer + 24;
    *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), DataBuffer + 24);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
    *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[6];
    v18 = *(_QWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 160) = v18;
    result = (__int128 *)IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), v18);
    *(_DWORD *)(a2 + 168) = (_DWORD)result;
    while ( *(_DWORD *)(a2 + 44) != 59 )
    {
      IppFindNlClient(&Ipv6Global, *(unsigned int *)(a2 + 44), *(_QWORD *)(a2 + 8), &v32);
      if ( !v32 )
      {
        *(_DWORD *)(v2 + 140) = -1073741250;
        result = (__int128 *)LogEtwIcmpDrop(
                               (unsigned int)&Ipv6Global,
                               1,
                               *a1,
                               a1[1],
                               8,
                               -1073741250,
                               v7,
                               *(_QWORD *)(a2 + 256),
                               **(_QWORD **)(*(_QWORD *)(a2 + 208) + 16LL));
        break;
      }
      IppDeliverControlToProtocol(v32, a2);
      result = *(__int128 **)(a2 + 8);
      if ( !result || *((_DWORD *)result + 35) != 261 )
        break;
    }
  }
  v21 = *(_QWORD *)(a2 + 8);
  if ( v21 )
  {
    if ( *(_DWORD *)(v21 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v21 + 8), *(_DWORD *)(a2 + 48) - v36, 0);
      result = &v33;
      v22 = v34;
      *(_OWORD *)a2 = v33;
      v23 = v35;
      *(_OWORD *)(a2 + 16) = v22;
      v24 = v36;
      *(_OWORD *)(a2 + 32) = v23;
      v25 = v37;
      *(_OWORD *)(a2 + 48) = v24;
      v26 = v38;
      *(_OWORD *)(a2 + 64) = v25;
      v27 = v39;
      *(_OWORD *)(a2 + 80) = v26;
      v28 = v40;
      *(_OWORD *)(a2 + 96) = v27;
      v29 = v41;
      *(_OWORD *)(a2 + 112) = v28;
      v30 = v42;
      *(_OWORD *)(a2 + 128) = v29;
      v31 = v43;
      *(_OWORD *)(a2 + 144) = v30;
      *(_OWORD *)(a2 + 160) = v31;
    }
    else
    {
      result = (__int128 *)NetioDereferenceNetBufferList(v21, 0LL, v20);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return result;
}
