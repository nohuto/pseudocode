/*
 * XREFs of Icmpv6pHandleError @ 0x1C00AA860
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C006D820 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioAdvanceNetBuffer @ 0x1C00654B0 (NetioAdvanceNetBuffer.c)
 *     NetioRetreatNetBuffer @ 0x1C0066BA8 (NetioRetreatNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C006A6CC (IppDeliverControlToProtocol.c)
 *     LogEtwIcmpDrop @ 0x1C00A2890 (LogEtwIcmpDrop.c)
 *     IppGetExternalScopeId @ 0x1C00AAAA8 (IppGetExternalScopeId.c)
 *     IppFindNlClient @ 0x1C00AAB08 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     Ipv6pUpdatePathMtu @ 0x1C019AE4C (Ipv6pUpdatePathMtu.c)
 */

char __fastcall Icmpv6pHandleError(__int64 a1, __int64 a2)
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
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  __int64 v22; // r9
  __int128 *v23; // rax
  __int64 v24; // rcx
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int128 v33; // xmm1
  __int128 v34; // xmm0
  __int64 v36; // [rsp+50h] [rbp-108h] BYREF
  __int128 v37; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v38; // [rsp+70h] [rbp-E8h]
  __int128 v39; // [rsp+80h] [rbp-D8h]
  __int128 v40; // [rsp+90h] [rbp-C8h]
  __int128 v41; // [rsp+A0h] [rbp-B8h]
  __int128 v42; // [rsp+B0h] [rbp-A8h]
  __int128 v43; // [rsp+C0h] [rbp-98h]
  __int128 v44; // [rsp+D0h] [rbp-88h]
  __int128 v45; // [rsp+E0h] [rbp-78h]
  __int128 v46; // [rsp+F0h] [rbp-68h]
  __int128 v47; // [rsp+100h] [rbp-58h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-48h] BYREF

  v2 = *(_QWORD *)(a2 + 8);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = *(int **)(a2 + 192);
  LOBYTE(v7) = 0;
  v36 = 0LL;
  if ( v6 )
    v7 = *v6;
  *(_BYTE *)(a2 + 16) |= 0x10u;
  *(_BYTE *)(a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = *(_OWORD *)(a2 + 16);
  v37 = *(_OWORD *)a2;
  v9 = *(_OWORD *)(a2 + 32);
  v38 = v8;
  v10 = *(_OWORD *)(a2 + 48);
  v39 = v9;
  v11 = *(_OWORD *)(a2 + 64);
  v40 = v10;
  v12 = *(_OWORD *)(a2 + 80);
  v41 = v11;
  v13 = *(_OWORD *)(a2 + 96);
  v42 = v12;
  v14 = *(_OWORD *)(a2 + 128);
  v43 = v13;
  v44 = *(_OWORD *)(a2 + 112);
  v15 = *(_OWORD *)(a2 + 144);
  v45 = v14;
  v16 = *(_OWORD *)(a2 + 160);
  v46 = v15;
  v47 = v16;
  NetioAdvanceNetBuffer(v5, 8u);
  *(_DWORD *)(a2 + 48) += 8;
  if ( v5->DataLength < 0x28 )
  {
    *(_DWORD *)(v2 + 140) = -1073741250;
    LOBYTE(v23) = LogEtwIcmpDrop(
                    (__int64)&Ipv6Global,
                    1,
                    *(_BYTE *)a1,
                    *(_BYTE *)(a1 + 1),
                    6,
                    62,
                    v7,
                    *(__int128 **)(a2 + 256),
                    **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v5, 0x28u);
    *(_DWORD *)(a2 + 48) += 40;
    if ( *(_BYTE *)a1 == 2 )
      Ipv6pUpdatePathMtu(*(_QWORD *)(a2 + 208), a1, DataBuffer);
    *(_BYTE *)(a2 + 152) = *(_BYTE *)a1;
    *(_BYTE *)(a2 + 153) = *(_BYTE *)(a1 + 1);
    *(_DWORD *)(a2 + 156) = *(_DWORD *)(a1 + 4);
    *(_QWORD *)(a2 + 8) = v2;
    *(_QWORD *)(a2 + 24) = DataBuffer + 24;
    *(_DWORD *)(a2 + 20) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), DataBuffer + 24, v18, v19);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a2 + 208);
    *(_DWORD *)(a2 + 44) = (unsigned __int8)DataBuffer[6];
    v20 = *(_QWORD *)(a2 + 256);
    *(_QWORD *)(a2 + 160) = v20;
    LODWORD(v23) = IppGetExternalScopeId(*(_QWORD *)(*(_QWORD *)(a2 + 208) + 8LL), v20, v21, v22);
    *(_DWORD *)(a2 + 168) = (_DWORD)v23;
    while ( *(_DWORD *)(a2 + 44) != 59 )
    {
      IppFindNlClient(&Ipv6Global, *(unsigned int *)(a2 + 44), *(_QWORD *)(a2 + 8), &v36);
      if ( !v36 )
      {
        *(_DWORD *)(v2 + 140) = -1073741250;
        LOBYTE(v23) = LogEtwIcmpDrop(
                        (__int64)&Ipv6Global,
                        1,
                        *(_BYTE *)a1,
                        *(_BYTE *)(a1 + 1),
                        8,
                        62,
                        v7,
                        *(__int128 **)(a2 + 256),
                        **(__int128 ***)(*(_QWORD *)(a2 + 208) + 16LL));
        break;
      }
      IppDeliverControlToProtocol(v36, a2);
      v23 = *(__int128 **)(a2 + 8);
      if ( !v23 || *((_DWORD *)v23 + 35) != 261 )
        break;
    }
  }
  v24 = *(_QWORD *)(a2 + 8);
  if ( v24 )
  {
    if ( *(_DWORD *)(v24 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v24 + 8), *(_DWORD *)(a2 + 48) - v40, 0);
      v23 = &v37;
      v25 = v38;
      *(_OWORD *)a2 = v37;
      v26 = v39;
      *(_OWORD *)(a2 + 16) = v25;
      v27 = v40;
      *(_OWORD *)(a2 + 32) = v26;
      v28 = v41;
      *(_OWORD *)(a2 + 48) = v27;
      v29 = v42;
      *(_OWORD *)(a2 + 64) = v28;
      v30 = v43;
      *(_OWORD *)(a2 + 80) = v29;
      v31 = v44;
      *(_OWORD *)(a2 + 96) = v30;
      v32 = v45;
      *(_OWORD *)(a2 + 112) = v31;
      v33 = v46;
      *(_OWORD *)(a2 + 128) = v32;
      v34 = v47;
      *(_OWORD *)(a2 + 144) = v33;
      *(_OWORD *)(a2 + 160) = v34;
    }
    else
    {
      LOBYTE(v23) = NetioDereferenceNetBufferList(v24, 0LL);
      *(_QWORD *)(a2 + 8) = 0LL;
    }
  }
  return (char)v23;
}
