/*
 * XREFs of Icmpv4pHandleError @ 0x1C0061958
 * Callers:
 *     Icmpv4ReceiveDatagrams @ 0x1C0061760 (Icmpv4ReceiveDatagrams.c)
 * Callees:
 *     IppGetExternalScopeId @ 0x1C0061C44 (IppGetExternalScopeId.c)
 *     NetioAdvanceNetBuffer @ 0x1C0061F90 (NetioAdvanceNetBuffer.c)
 *     IppDeliverControlToProtocol @ 0x1C0062CE8 (IppDeliverControlToProtocol.c)
 *     NetioRetreatNetBuffer @ 0x1C0062F54 (NetioRetreatNetBuffer.c)
 *     IppFindNlClient @ 0x1C0062F78 (IppFindNlClient.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     WPP_SF_Dd @ 0x1C011CE80 (WPP_SF_Dd.c)
 *     Ipv4pUpdatePathMtu @ 0x1C017058C (Ipv4pUpdatePathMtu.c)
 */

__int64 __fastcall Icmpv4pHandleError(unsigned __int8 *a1, __int128 *a2)
{
  __int64 v2; // r15
  struct _NET_BUFFER *v5; // rdi
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  __int128 v8; // xmm0
  __int128 v9; // xmm1
  __int128 v10; // xmm0
  __int128 v11; // xmm1
  __int128 v12; // xmm0
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int64 result; // rax
  __int64 DataLength; // r9
  char *DataBuffer; // r12
  unsigned __int8 v19; // cl
  unsigned int v20; // esi
  __int64 v21; // rdx
  __int64 v22; // rcx
  __int128 v23; // xmm1
  __int128 v24; // xmm0
  __int128 v25; // xmm1
  __int128 v26; // xmm0
  __int128 v27; // xmm1
  __int128 v28; // xmm0
  __int128 v29; // xmm1
  __int128 v30; // xmm0
  __int128 v31; // xmm1
  __int128 v32; // xmm0
  __int64 v33; // r9
  __int64 v34; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v35; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v36; // [rsp+50h] [rbp-B0h]
  __int128 v37; // [rsp+60h] [rbp-A0h]
  __int128 v38; // [rsp+70h] [rbp-90h]
  __int128 v39; // [rsp+80h] [rbp-80h]
  __int128 v40; // [rsp+90h] [rbp-70h]
  __int128 v41; // [rsp+A0h] [rbp-60h]
  __int128 v42; // [rsp+B0h] [rbp-50h]
  __int128 v43; // [rsp+C0h] [rbp-40h]
  __int128 v44; // [rsp+D0h] [rbp-30h]
  __int128 v45; // [rsp+E0h] [rbp-20h]
  _BYTE Storage[64]; // [rsp+F0h] [rbp-10h] BYREF

  v2 = *((_QWORD *)a2 + 1);
  v5 = *(struct _NET_BUFFER **)(v2 + 8);
  memset(Storage, 0, 60);
  *((_BYTE *)a2 + 16) |= 0x10u;
  *((_BYTE *)a2 + 176) |= 1u;
  *(_DWORD *)(v2 + 140) = 0;
  v6 = *a2;
  v34 = 0LL;
  v7 = a2[1];
  v35 = v6;
  v8 = a2[2];
  v36 = v7;
  v9 = a2[3];
  v37 = v8;
  v10 = a2[4];
  v38 = v9;
  v11 = a2[5];
  v39 = v10;
  v12 = a2[6];
  v40 = v11;
  v13 = a2[8];
  v41 = v12;
  v42 = a2[7];
  v14 = a2[9];
  v43 = v13;
  v15 = a2[10];
  v44 = v14;
  v45 = v15;
  result = NetioAdvanceNetBuffer(v5, 8LL);
  *((_DWORD *)a2 + 12) += 8;
  DataLength = v5->DataLength;
  if ( (unsigned int)DataLength < 0x14 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_Dd(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   29LL,
                   &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
                   DataLength,
                   20);
    }
    goto LABEL_34;
  }
  result = (__int64)NdisGetDataBuffer(v5, 0x14u, Storage, 4u, 0);
  DataBuffer = (char *)result;
  v19 = 4 * (*(_BYTE *)result & 0xF);
  v20 = v19;
  if ( v19 > 0x14u )
  {
    v33 = v5->DataLength;
    if ( (unsigned int)v33 >= v19 )
    {
      DataBuffer = (char *)NdisGetDataBuffer(v5, v19, Storage, 4u, 0);
      goto LABEL_3;
    }
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
    {
      result = *((unsigned int *)WPP_GLOBAL_Control + 11);
      if ( (result & 2) != 0 )
        result = WPP_SF_Dd(
                   *((_QWORD *)WPP_GLOBAL_Control + 3),
                   30LL,
                   &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
                   v33,
                   v19);
    }
LABEL_34:
    *(_DWORD *)(v2 + 140) = -1073741250;
    goto LABEL_13;
  }
LABEL_3:
  NetioAdvanceNetBuffer(v5, v20);
  *((_DWORD *)a2 + 12) += v20;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 2) != 0 )
  {
    WPP_SF_Dd(*((_QWORD *)WPP_GLOBAL_Control + 3), 31LL, &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids, *a1, a1[1]);
  }
  if ( *a1 == 3 && a1[1] == 4 )
    Ipv4pUpdatePathMtu(*((_QWORD *)a2 + 26), a1, DataBuffer);
  *((_BYTE *)a2 + 152) = *a1;
  *((_BYTE *)a2 + 153) = a1[1];
  *((_DWORD *)a2 + 39) = *((_DWORD *)a1 + 1);
  *((_QWORD *)a2 + 1) = v2;
  *((_QWORD *)a2 + 3) = DataBuffer + 16;
  *((_DWORD *)a2 + 5) = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), DataBuffer + 16);
  *((_QWORD *)a2 + 4) = *((_QWORD *)a2 + 26);
  *((_DWORD *)a2 + 11) = (unsigned __int8)DataBuffer[9];
  v21 = *((_QWORD *)a2 + 32);
  *((_QWORD *)a2 + 20) = v21;
  result = IppGetExternalScopeId(*(_QWORD *)(*((_QWORD *)a2 + 26) + 8LL), v21);
  *((_DWORD *)a2 + 42) = result;
  while ( *((_DWORD *)a2 + 11) != 59 )
  {
    result = IppFindNlClient(&Ipv4Global, *((unsigned int *)a2 + 11), v2, &v34);
    if ( !v34 )
    {
      if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
      {
        result = *((unsigned int *)WPP_GLOBAL_Control + 11);
        if ( (result & 2) != 0 )
          result = WPP_SF_d(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     32LL,
                     &WPP_3d494ff3bbd09088d831e4952259a65e_Traceguids,
                     *((unsigned int *)a2 + 11));
      }
      goto LABEL_34;
    }
    IppDeliverControlToProtocol(v34, a2);
    result = *((_QWORD *)a2 + 1);
    if ( !result || *(_DWORD *)(result + 140) != 261 )
      break;
  }
LABEL_13:
  v22 = *((_QWORD *)a2 + 1);
  if ( v22 )
  {
    if ( *(_DWORD *)(v22 + 140) )
    {
      NetioRetreatNetBuffer(*(_QWORD *)(v22 + 8), (unsigned int)(*((_DWORD *)a2 + 12) - v38), 0LL);
      result = (__int64)&v35;
      v23 = v36;
      *a2 = v35;
      v24 = v37;
      a2[1] = v23;
      v25 = v38;
      a2[2] = v24;
      v26 = v39;
      a2[3] = v25;
      v27 = v40;
      a2[4] = v26;
      v28 = v41;
      a2[5] = v27;
      v29 = v42;
      a2[6] = v28;
      v30 = v43;
      a2[7] = v29;
      v31 = v44;
      a2[8] = v30;
      v32 = v45;
      a2[9] = v31;
      a2[10] = v32;
    }
    else
    {
      result = NetioDereferenceNetBufferList(v22, 0LL);
      *((_QWORD *)a2 + 1) = 0LL;
    }
  }
  return result;
}
