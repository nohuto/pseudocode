/*
 * XREFs of TcpBwManageTrackedData @ 0x1C006C930
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpAdvanceTcbRcvWnd @ 0x1C0044F20 (TcpAdvanceTcbRcvWnd.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpBwUpdateEre @ 0x1C006CCC0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C006D358 (TcpBwUpdateCwndEstimate.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00B7C24 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C00B86C8 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C00B8CB0 (TcpBwGetBestNonZeroRttEstimate.c)
 *     TcpBwAllocateBuckets @ 0x1C00B8CD0 (TcpBwAllocateBuckets.c)
 *     TcpBwFreeBuckets @ 0x1C00B8E6C (TcpBwFreeBuckets.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C01229BC (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax
  char v7; // r12
  __int64 v8; // r8
  unsigned __int8 v9; // di
  unsigned __int8 v10; // r9
  bool v11; // r10
  int v12; // edx
  unsigned __int8 v13; // dl
  __int64 v14; // rax
  __int16 v15; // dx
  unsigned int v16; // eax
  unsigned int v17; // r14d
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned __int16 v20; // r8
  int v21; // r9d
  __int16 v22; // r8
  unsigned int v23; // eax
  unsigned int v24; // r14d
  unsigned int v25; // r8d
  unsigned int v26; // eax
  __int64 v27; // rdx
  int v28; // r14d
  unsigned int v29; // r8d
  unsigned int v30; // ecx
  unsigned __int8 v31; // cl
  __int64 v32; // rcx
  unsigned __int8 v33; // r9
  unsigned __int8 v34; // dl
  char v35; // al
  unsigned __int8 v36; // r10
  _DWORD *v37; // rdi
  TraceLoggingHProvider *v38; // rdx
  unsigned __int8 v39; // bp
  UCHAR v40; // al
  __int64 v41; // r9
  __int64 v42; // rcx
  _QWORD *v43; // r8
  unsigned __int8 v44; // r12
  __int128 v45; // [rsp+30h] [rbp-48h] BYREF
  __int128 v46; // [rsp+40h] [rbp-38h] BYREF
  unsigned __int8 v47; // [rsp+90h] [rbp+18h] BYREF

  result = a3 - a2[6];
  if ( (int)(result - a2[5]) >= 0 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL) )
    {
      TcpBwUpdateCwndEstimate();
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    v8 = a2[5] + a2[6];
    v9 = 0;
    v10 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v11 = (*(_WORD *)(a1 + 552) & 0x200) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 64LL);
    while ( (int)(a3 - v8) >= 0 )
    {
      if ( v9 >= v10 )
        goto LABEL_13;
      if ( v11 )
        *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL) + 8LL) = *(unsigned int *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 72LL)
                                                                                       + 12LL);
      v12 = *((unsigned __int8 *)a2 + 17);
      if ( v12 == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1 )
        v13 = 0;
      else
        v13 = v12 + 1;
      v14 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v13;
      *(_DWORD *)(v14 + 4LL * v13) = 0;
      a2[5] = v8;
      v8 = a2[6] + (unsigned int)v8;
      ++v9;
    }
    if ( v9 < v10 )
    {
      v17 = 1000;
      goto LABEL_20;
    }
LABEL_13:
    a2[5] = a3;
    v15 = (*(_WORD *)(a1 + 552) >> 6) & 1;
    if ( !v15 || (v16 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v16 = *(_DWORD *)(a1 + 496);
    v17 = 1000;
    if ( v16 >> 3 <= 0x3E8 )
    {
      v19 = 1000;
    }
    else if ( v15 && (v18 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) != 0 )
    {
      v19 = v18 >> 3;
    }
    else
    {
      v19 = *(_DWORD *)(a1 + 496) >> 3;
    }
    v8 = (unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    a2[6] = v19 / (unsigned int)v8;
LABEL_20:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
        a1,
        v9,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]);
    }
    LOBYTE(v8) = v9 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    result = TcpBwUpdateEre(a1, a2, v8);
    v20 = *(_WORD *)(a1 + 552);
    if ( v7 )
    {
      result = 256LL;
      if ( (v20 & 0x100) == 0 )
        return result;
    }
    else if ( (v20 & 0x80u) == 0 )
    {
      return result;
    }
    if ( TcpBwBucketPoolCount == 1 )
      goto LABEL_25;
    v32 = (__int64)(*a2 * (unsigned __int64)(unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)) >> 20;
    if ( v32 >= 0x100000 )
    {
      v35 = 32;
      if ( v32 < 0x400000 )
        v35 = 16;
      v34 = v35;
    }
    else
    {
      v34 = 8;
      if ( v32 < 0x10000 )
        v34 = 4;
    }
    v36 = v34;
    if ( v34 >= (unsigned int)TcpBwBucketPoolTable[0] )
      v36 = TcpBwBucketPoolTable[0];
    v21 = v33 - 1;
    if ( v21 < 0 )
    {
LABEL_25:
      LOBYTE(v21) = 0;
    }
    else
    {
      while ( v36 > (unsigned __int8)TcpBwBucketPoolTable[16 * v21] )
      {
        if ( --v21 < 0 )
          goto LABEL_25;
      }
    }
    v47 = v21;
    v22 = (v20 >> 6) & 1;
    if ( !v22 || (v23 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v23 = *(_DWORD *)(a1 + 496);
    if ( v23 >> 3 > 0x3E8 )
    {
      if ( !v22 || (v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
        v24 = *(_DWORD *)(a1 + 496);
      v17 = v24 >> 3;
    }
    HIDWORD(v27) = 0;
    v25 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v21] - 1;
    LODWORD(v27) = v17 % v25;
    v26 = v17 / v25;
    v28 = v17 / v25;
    if ( (_BYTE)v21 == *((_BYTE *)a2 + 16) )
    {
      v29 = a2[6];
      if ( v26 > v29 )
        v30 = v26 - v29;
      else
        v30 = v29 - v26;
      result = v29 >> 2;
      if ( (unsigned int)result <= v30 )
      {
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            v29,
            v28);
        }
        result = 2LL * *((unsigned __int8 *)a2 + 16);
        a2[6] = v28;
        v31 = TcpBwBucketPoolTable[8 * result];
        if ( v9 < v31 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v31);
          a2[5] = a3;
        }
      }
    }
    else
    {
      v37 = (_DWORD *)TcpBwAllocateBuckets(&v47, v27);
      if ( v37 )
      {
        v44 = v47;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            23LL,
            &WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            (unsigned __int8)TcpBwBucketPoolTable[16 * v47]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v37;
        *((_BYTE *)a2 + 16) = v44;
        a2[6] = v28;
        a2[5] = a3;
        *((_BYTE *)a2 + 17) = 0;
        *v37 = 0;
      }
      else
      {
        v38 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LOBYTE(v38) = ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0;
          v39 = (unsigned __int8)v38;
          *(_QWORD *)&v45 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)v38,
                              1,
                              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                              *(_WORD *)(a1 + 114));
          v40 = SOCKADDR_SIZE(*(_WORD *)v45);
          v41 = *(unsigned __int16 *)(a1 + 112);
          v42 = *(_QWORD *)(a1 + 16);
          WORD4(v45) = v40;
          v43 = *(_QWORD **)(a1 + 24);
          v46 = v45;
          *(_QWORD *)&v45 = InetFormatLocalSockAddrAtDispatchLevel(v42, v39, *v43, v41);
          WORD4(v45) = SOCKADDR_SIZE(*(_WORD *)v45);
          WPP_SF_q_SOCKADDR__SOCKADDR_(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            22,
            (unsigned int)&WPP_937e61962a99b0354707618441e6cb45_Traceguids,
            a1,
            (__int64)&v45,
            (__int64)&v46);
        }
        if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 664) + 56LL) )
          return TcpBwAbortAllOutboundEstimation(a1);
        else
          return TcpBwAbortAllInboundEstimation(a1);
      }
    }
  }
  return result;
}
