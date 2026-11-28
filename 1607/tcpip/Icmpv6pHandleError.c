/*
 * XREFs of Icmpv6pHandleError @ 0x1C00B7230
 * Callers:
 *     Icmpv6ReceiveDatagrams @ 0x1C00285D0 (Icmpv6ReceiveDatagrams.c)
 * Callees:
 *     NetioRetreatNetBuffer @ 0x1C0014CE8 (NetioRetreatNetBuffer.c)
 *     NetioAdvanceNetBuffer @ 0x1C002285C (NetioAdvanceNetBuffer.c)
 *     IppGetExternalScopeId @ 0x1C00A6AC0 (IppGetExternalScopeId.c)
 *     IppDeliverControlToProtocol @ 0x1C00B74F8 (IppDeliverControlToProtocol.c)
 *     IppFindNlClient @ 0x1C00B7564 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     LogEtwIcmpDrop @ 0x1C0174B4C (LogEtwIcmpDrop.c)
 *     Ipv6pUpdatePathMtu @ 0x1C0182384 (Ipv6pUpdatePathMtu.c)
 */

__int128 *__fastcall Icmpv6pHandleError(unsigned __int8 *a1, __int128 *a2)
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
  const IN6_ADDR *v18; // rdx
  __int128 *result; // rax
  __int64 v20; // rcx
  __int128 v21; // xmm1
  __int128 v22; // xmm0
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int64 v31; // [rsp+50h] [rbp-108h] BYREF
  __int128 v32; // [rsp+60h] [rbp-F8h] BYREF
  __int128 v33; // [rsp+70h] [rbp-E8h]
  __int128 v34; // [rsp+80h] [rbp-D8h]
  __int128 v35; // [rsp+90h] [rbp-C8h]
  __int128 v36; // [rsp+A0h] [rbp-B8h]
  __int128 v37; // [rsp+B0h] [rbp-A8h]
  __int128 v38; // [rsp+C0h] [rbp-98h]
  __int128 v39; // [rsp+D0h] [rbp-88h]
  __int128 v40; // [rsp+E0h] [rbp-78h]
  __int128 v41; // [rsp+F0h] [rbp-68h]
  __int128 v42; // [rsp+100h] [rbp-58h]
  _BYTE Storage[40]; // [rsp+110h] [rbp-48h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, sizeof(Storage));
  v6 = (int *)*((_QWORD *)a2 + 24);
  v7 = 0;
  v31 = 0LL;
  if ( v6 )
    v7 = *v6;
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v8 = a2[1];
  v32 = *a2;
  v9 = a2[2];
  v33 = v8;
  v10 = a2[3];
  v34 = v9;
  v11 = a2[4];
  v35 = v10;
  v12 = a2[5];
  v36 = v11;
  v13 = a2[6];
  v37 = v12;
  v14 = a2[8];
  v38 = v13;
  v39 = a2[7];
  v15 = a2[9];
  v40 = v14;
  v16 = a2[10];
  v41 = v15;
  v42 = v16;
  NetioAdvanceNetBuffer(v5, 8u);
  *((_DWORD *)a2 + 12) += 8;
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
                           *((_QWORD *)a2 + 32),
                           **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
  }
  else
  {
    DataBuffer = (char *)NdisGetDataBuffer(v5, 0x28u, Storage, 2u, 0);
    NetioAdvanceNetBuffer(v5, 0x28u);
    *((_DWORD *)a2 + 12) += 40;
    if ( *a1 == 2 )
      Ipv6pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
    *((_BYTE *)a2 + 152) = *a1;
    *((_BYTE *)a2 + 153) = a1[1];
    *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
    *((_QWORD *)a2 + 1) = v2;
    *((_QWORD *)a2 + 3) = DataBuffer + 24;
    *((_DWORD *)a2 + 5) = IppGetExternalScopeId(
                            *(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL),
                            (const IN6_ADDR *)(DataBuffer + 24));
    *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
    *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[6];
    v18 = (const IN6_ADDR *)*((_QWORD *)a2 + 32);
    *((_QWORD *)a2 + 20) = v18;
    result = (__int128 *)IppGetExternalScopeId(*(unsigned int **)(*((_QWORD *)a2 + 26) + 8LL), v18);
    *((_DWORD *)a2 + 42) = (_DWORD)result;
    while ( *((_DWORD *)a2 + 11) != 59 )
    {
      IppFindNlClient(&Ipv6Global, *((unsigned int *)a2 + 11), *((_QWORD *)a2 + 1), &v31);
      if ( !v31 )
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
                               *((_QWORD *)a2 + 32),
                               **(_QWORD **)(*((_QWORD *)a2 + 26) + 16LL));
        break;
      }
      IppDeliverControlToProtocol(v31, a2);
      result = (__int128 *)*((_QWORD *)a2 + 1);
      if ( !result || *((_DWORD *)result + 35) != 261 )
        break;
    }
  }
  v20 = *((_QWORD *)a2 + 1);
  if ( v20 )
  {
    if ( *(_DWORD *)(v20 + 140) )
    {
      NetioRetreatNetBuffer(*(struct _NET_BUFFER **)(v20 + 8), *((_DWORD *)a2 + 12) - v35, 0);
      result = &v32;
      v21 = v33;
      *a2 = v32;
      v22 = v34;
      a2[1] = v21;
      v23 = v35;
      a2[2] = v22;
      v24 = v36;
      a2[3] = v23;
      v25 = v37;
      a2[4] = v24;
      v26 = v38;
      a2[5] = v25;
      v27 = v39;
      a2[6] = v26;
      v28 = v40;
      a2[7] = v27;
      v29 = v41;
      a2[8] = v28;
      v30 = v42;
      a2[9] = v29;
      a2[10] = v30;
    }
    else
    {
      result = (__int128 *)NetioDereferenceNetBufferList(v20, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return result;
}
