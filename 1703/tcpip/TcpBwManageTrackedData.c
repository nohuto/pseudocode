/*
 * XREFs of TcpBwManageTrackedData @ 0x1C0065C70
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpDeliverReceive @ 0x1C0027D50 (TcpDeliverReceive.c)
 *     TcpDeliverDataToClient @ 0x1C0028160 (TcpDeliverDataToClient.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpRtbNotifyDelivery @ 0x1C01316B8 (TcpRtbNotifyDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpBwUpdateEre @ 0x1C00660A0 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C006663C (TcpBwUpdateCwndEstimate.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0128150 (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C01281C4 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAllocateBuckets @ 0x1C0128224 (TcpBwAllocateBuckets.c)
 *     TcpBwFreeBuckets @ 0x1C0128298 (TcpBwFreeBuckets.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C01282C4 (TcpBwGetBestNonZeroRttEstimate.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C0128630 (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, unsigned int a3)
{
  __int64 result; // rax
  char v7; // r13
  char *v8; // r8
  int v9; // r9d
  unsigned __int8 v10; // di
  unsigned __int8 v11; // r10
  bool v12; // r11
  unsigned __int8 v13; // al
  __int64 v14; // rcx
  __int64 v15; // rax
  __int16 v16; // dx
  unsigned int v17; // eax
  unsigned int v18; // r15d
  unsigned int v19; // eax
  unsigned int v20; // eax
  __int16 v21; // r8
  int v22; // r9d
  __int16 v23; // r8
  unsigned int v24; // eax
  unsigned int v25; // r15d
  unsigned int v26; // r8d
  unsigned int v27; // eax
  __int64 v28; // rdx
  int v29; // r15d
  unsigned int v30; // r8d
  unsigned int v31; // ecx
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int v34; // r12d
  __int64 v35; // rdx
  unsigned int v36; // r8d
  unsigned int v37; // r15d
  unsigned int v38; // eax
  unsigned __int8 v39; // cl
  __int64 v40; // rcx
  unsigned __int8 v41; // r9
  unsigned __int8 v42; // dl
  char v43; // al
  unsigned __int8 v44; // r10
  _DWORD *v45; // rdi
  PDEVICE_OBJECT *v46; // rdx
  unsigned __int8 v47; // bp
  UCHAR v48; // al
  __int64 v49; // r9
  __int64 v50; // rcx
  _QWORD *v51; // r8
  UCHAR v52; // al
  int v53; // r8d
  unsigned __int8 v54; // r12
  __int128 v55; // [rsp+30h] [rbp-58h]
  __int128 v56; // [rsp+40h] [rbp-48h] BYREF
  __int128 v57; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v58; // [rsp+A0h] [rbp+18h] BYREF

  result = a3 - a2[6];
  if ( (int)(result - a2[5]) >= 0 )
  {
    if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL) )
    {
      TcpBwUpdateCwndEstimate();
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    v8 = TcpBwBucketPoolTable;
    v9 = a2[5] + a2[6];
    v10 = 0;
    v11 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v12 = (*(_WORD *)(a1 + 584) & 0x200) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL);
    while ( (int)(a3 - v9) >= 0 )
    {
      if ( v10 >= v11 )
        goto LABEL_12;
      if ( v12 )
      {
        v32 = *(_QWORD *)(a1 + 480);
        if ( v32 )
          v33 = *(_QWORD *)(v32 + 24);
        else
          LODWORD(v33) = 0;
        v34 = v33 + *(_DWORD *)(a1 + 400);
        v35 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
        v36 = *(_DWORD *)(v35 + 12);
        v37 = *(_DWORD *)(v35 + 4);
        if ( v36 )
          *(_DWORD *)(v35 + 12) = v36 + v37 - (v36 >> 4);
        else
          *(_DWORD *)(v35 + 12) = 16 * v37;
        v38 = *(_DWORD *)(v35 + 16);
        if ( v38 <= v37 )
          v38 = v37;
        *(_DWORD *)(v35 + 16) = v38;
        *(_DWORD *)(v35 + 4) = 0;
        if ( v34 >= *(_DWORD *)(a1 + 568) >> 3 )
        {
          if ( v34 < *(_DWORD *)(a1 + 568) - (*(_DWORD *)(a1 + 568) >> 4) )
            *(_BYTE *)(v35 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v35 + 24) |= 3u;
        }
      }
      v8 = (char *)*((unsigned __int8 *)a2 + 17);
      v13 = (_BYTE)v8 + 1;
      if ( *((unsigned __int8 *)a2 + 17) == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]
                                          - 1 )
        v13 = 0;
      v14 = v13;
      v15 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v14;
      *(_DWORD *)(v15 + 4 * v14) = 0;
      a2[5] = v9;
      v9 += a2[6];
      ++v10;
    }
    if ( v10 < v11 )
    {
      v18 = 1000;
      goto LABEL_19;
    }
LABEL_12:
    a2[5] = a3;
    v16 = *(_WORD *)(a1 + 584) & 0x40;
    if ( !v16 || (v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v17 = *(_DWORD *)(a1 + 528);
    v18 = 1000;
    if ( v17 >> 3 <= 0x3E8 )
    {
      v20 = 1000;
    }
    else if ( v16 && (v19 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) != 0 )
    {
      v20 = v19 >> 3;
    }
    else
    {
      v20 = *(_DWORD *)(a1 + 528) >> 3;
    }
    v8 = (char *)((unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1);
    a2[6] = v20 / (unsigned int)v8;
LABEL_19:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
        a1,
        v10,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]);
    }
    LOBYTE(v8) = v10 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    result = TcpBwUpdateEre(a1, a2, v8, a3);
    v21 = *(_WORD *)(a1 + 584);
    if ( v7 )
    {
      result = 256LL;
      if ( (v21 & 0x100) == 0 )
        return result;
    }
    else if ( (v21 & 0x80u) == 0 )
    {
      return result;
    }
    if ( TcpBwBucketPoolCount == 1 )
      goto LABEL_24;
    v40 = (__int64)(*a2 * (unsigned __int64)(unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)) >> 20;
    if ( v40 >= 0x100000 )
    {
      v43 = 32;
      if ( v40 < 0x400000 )
        v43 = 16;
      v42 = v43;
    }
    else
    {
      v42 = 8;
      if ( v40 < 0x10000 )
        v42 = 4;
    }
    v44 = v42;
    if ( v42 >= (unsigned int)TcpBwBucketPoolTable[0] )
      v44 = TcpBwBucketPoolTable[0];
    v22 = v41 - 1;
    if ( v22 < 0 )
    {
LABEL_24:
      LOBYTE(v22) = 0;
    }
    else
    {
      while ( v44 > (unsigned __int8)TcpBwBucketPoolTable[16 * v22] )
      {
        if ( --v22 < 0 )
          goto LABEL_24;
      }
    }
    v58 = v22;
    v23 = v21 & 0x40;
    if ( !v23 || (v24 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v24 = *(_DWORD *)(a1 + 528);
    if ( v24 >> 3 > 0x3E8 )
    {
      if ( !v23 || (v25 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
        v25 = *(_DWORD *)(a1 + 528);
      v18 = v25 >> 3;
    }
    HIDWORD(v28) = 0;
    v26 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v22] - 1;
    LODWORD(v28) = v18 % v26;
    v27 = v18 / v26;
    v29 = v18 / v26;
    if ( (_BYTE)v22 == *((_BYTE *)a2 + 16) )
    {
      v30 = a2[6];
      if ( v27 > v30 )
        v31 = v29 - v30;
      else
        v31 = v30 - v27;
      result = v30 >> 2;
      if ( (unsigned int)result <= v31 )
      {
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            21LL,
            &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
            a1,
            v30,
            v29);
        }
        result = 2LL * *((unsigned __int8 *)a2 + 16);
        a2[6] = v29;
        v39 = TcpBwBucketPoolTable[8 * result];
        if ( v10 < v39 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v39);
          a2[5] = a3;
        }
      }
    }
    else
    {
      v45 = (_DWORD *)TcpBwAllocateBuckets(&v58, v28);
      if ( v45 )
      {
        v54 = v58;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDd(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            23LL,
            &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
            a1,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            (unsigned __int8)TcpBwBucketPoolTable[16 * v58]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v45;
        *((_BYTE *)a2 + 16) = v54;
        a2[6] = v29;
        a2[5] = a3;
        *((_BYTE *)a2 + 17) = 0;
        *v45 = 0;
      }
      else
      {
        v46 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LOBYTE(v46) = (*(_DWORD *)(a1 + 116) & 0x10) != 0;
          v47 = (unsigned __int8)v46;
          *(_QWORD *)&v55 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)v46,
                              1,
                              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                              *(_WORD *)(a1 + 114));
          v48 = SOCKADDR_SIZE(*(_WORD *)v55);
          v49 = *(unsigned __int16 *)(a1 + 112);
          v50 = *(_QWORD *)(a1 + 16);
          WORD4(v55) = v48;
          v51 = *(_QWORD **)(a1 + 24);
          v56 = v55;
          *(_QWORD *)&v55 = InetFormatLocalSockAddrAtDispatchLevel(v50, v47, *v51, v49);
          v52 = SOCKADDR_SIZE(*(_WORD *)v55);
          WORD4(v55) = v52;
          v57 = v55;
          WPP_SF_q_SOCKADDR__SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), v52, v53, a1, (__int64)&v57, (__int64)&v56);
        }
        if ( a2 == *(unsigned int **)(*(_QWORD *)(a1 + 688) + 56LL) )
          return TcpBwAbortAllOutboundEstimation(a1);
        else
          return TcpBwAbortAllInboundEstimation(a1);
      }
    }
  }
  return result;
}
