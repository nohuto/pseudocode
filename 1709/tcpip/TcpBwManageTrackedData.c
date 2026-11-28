/*
 * XREFs of TcpBwManageTrackedData @ 0x1C005B360
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDeliverDataToClient @ 0x1C0058410 (TcpDeliverDataToClient.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpRtbNotifyDelivery @ 0x1C0137FB0 (TcpRtbNotifyDelivery.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpBwUpdateEre @ 0x1C005C630 (TcpBwUpdateEre.c)
 *     TcpBwUpdateCwndEstimate @ 0x1C005CC5C (TcpBwUpdateCwndEstimate.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C012D65C (TcpBwAbortAllInboundEstimation.c)
 *     TcpBwAbortAllOutboundEstimation @ 0x1C012D6D0 (TcpBwAbortAllOutboundEstimation.c)
 *     TcpBwAllocateBuckets @ 0x1C012D730 (TcpBwAllocateBuckets.c)
 *     TcpBwFreeBuckets @ 0x1C012D7A4 (TcpBwFreeBuckets.c)
 *     TcpBwGetBestNonZeroRttEstimate @ 0x1C012D7D0 (TcpBwGetBestNonZeroRttEstimate.c)
 *     WPP_SF_q_SOCKADDR__SOCKADDR_ @ 0x1C012DBEC (WPP_SF_q_SOCKADDR__SOCKADDR_.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

__int64 __fastcall TcpBwManageTrackedData(__int64 a1, unsigned int *a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 result; // rax
  char v7; // r12
  int v8; // r9d
  unsigned __int8 v9; // bp
  unsigned __int8 v10; // r10
  bool v11; // r11
  unsigned __int8 v12; // al
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rcx
  unsigned int v17; // r14d
  __int64 v18; // rcx
  unsigned int v19; // edx
  unsigned int v20; // r8d
  unsigned int v21; // eax
  unsigned int v22; // r14d
  unsigned __int16 v23; // r8
  int v24; // r9d
  __int16 v25; // r8
  unsigned int v26; // eax
  unsigned int v27; // r14d
  unsigned int v28; // r8d
  unsigned int v29; // eax
  __int64 v30; // rdx
  int v31; // r14d
  unsigned int v32; // ecx
  unsigned int v33; // edx
  __int16 v34; // dx
  unsigned int v35; // eax
  unsigned int v36; // eax
  unsigned int v37; // eax
  unsigned __int8 v38; // cl
  __int64 v39; // rcx
  unsigned __int8 v40; // r9
  unsigned __int8 v41; // dl
  char v42; // al
  unsigned __int8 v43; // r10
  _DWORD *v44; // rbp
  PDEVICE_OBJECT *v45; // rdx
  int v46; // edi
  UCHAR v47; // al
  __int64 v48; // r9
  __int64 v49; // rcx
  _QWORD *v50; // r8
  UCHAR v51; // al
  int v52; // r8d
  unsigned __int8 v53; // r12
  __int128 v54; // [rsp+30h] [rbp-58h]
  __int128 v55; // [rsp+40h] [rbp-48h] BYREF
  __int128 v56; // [rsp+50h] [rbp-38h] BYREF
  unsigned __int8 v57; // [rsp+A0h] [rbp+18h] BYREF

  v3 = a3;
  result = ((_DWORD)a3 - a2[6] - a2[5]) >> 31;
  if ( (int)(a3 - a2[6] - a2[5]) >= 0 )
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
    v8 = a2[5] + a2[6];
    v9 = 0;
    v10 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    v11 = (*(_WORD *)(a1 + 584) & 0x200) != 0 && a2 == *(unsigned int **)(*(_QWORD *)(a1 + 688) + 64LL);
    while ( (int)(v3 - v8) >= 0 )
    {
      if ( v9 >= v10 )
        goto LABEL_45;
      if ( v11 )
      {
        v15 = *(_QWORD *)(a1 + 480);
        if ( v15 )
          v16 = *(_QWORD *)(v15 + 24);
        else
          LODWORD(v16) = 0;
        v17 = v16 + *(_DWORD *)(a1 + 400);
        v18 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
        v19 = *(_DWORD *)(v18 + 12);
        v20 = *(_DWORD *)(v18 + 4);
        if ( v19 )
          *(_DWORD *)(v18 + 12) = v20 + v19 - (v19 >> 4);
        else
          *(_DWORD *)(v18 + 12) = 16 * v20;
        v21 = *(_DWORD *)(v18 + 16);
        if ( v21 <= v20 )
          v21 = v20;
        *(_DWORD *)(v18 + 16) = v21;
        *(_DWORD *)(v18 + 4) = 0;
        if ( v17 >= *(_DWORD *)(a1 + 568) >> 3 )
        {
          if ( v17 < *(_DWORD *)(a1 + 568) - (*(_DWORD *)(a1 + 568) >> 4) )
            *(_BYTE *)(v18 + 24) |= 2u;
        }
        else
        {
          *(_BYTE *)(v18 + 24) |= 3u;
        }
      }
      a3 = *((unsigned __int8 *)a2 + 17);
      v12 = a3 + 1;
      if ( *((unsigned __int8 *)a2 + 17) == (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]
                                          - 1 )
        v12 = 0;
      v13 = v12;
      v14 = *((_QWORD *)a2 + 4);
      *((_BYTE *)a2 + 17) = v13;
      *(_DWORD *)(v14 + 4 * v13) = 0;
      a2[5] = v8;
      v8 += a2[6];
      ++v9;
    }
    if ( v9 < v10 )
    {
      v22 = 1000;
      goto LABEL_24;
    }
LABEL_45:
    a2[5] = v3;
    v34 = (*(_WORD *)(a1 + 584) >> 6) & 1;
    if ( !v34 || (v35 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v35 = *(_DWORD *)(a1 + 528);
    v22 = 1000;
    if ( v35 >> 3 <= 0x3E8 )
    {
      v37 = 1000;
    }
    else if ( v34 && (v36 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) != 0 )
    {
      v37 = v36 >> 3;
    }
    else
    {
      v37 = *(_DWORD *)(a1 + 528) >> 3;
    }
    a3 = (unsigned int)(unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    a2[6] = v37 / (unsigned int)a3;
LABEL_24:
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDd(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        20LL,
        &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids,
        a1,
        v9,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)]);
    }
    LOBYTE(a3) = v9 >= (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
    result = TcpBwUpdateEre(a1, a2, a3, v3);
    v23 = *(_WORD *)(a1 + 584);
    if ( v7 )
    {
      result = 256LL;
      if ( (v23 & 0x100) == 0 )
        return result;
    }
    else if ( (v23 & 0x80u) == 0 )
    {
      return result;
    }
    if ( TcpBwBucketPoolCount == 1 )
      goto LABEL_29;
    v39 = (__int64)(*a2 * (unsigned __int64)(unsigned int)TcpBwGetBestNonZeroRttEstimate(a1)) >> 20;
    if ( v39 >= 0x100000 )
    {
      v42 = 32;
      if ( v39 < 0x400000 )
        v42 = 16;
      v41 = v42;
    }
    else
    {
      v41 = 8;
      if ( v39 < 0x10000 )
        v41 = 4;
    }
    v43 = v41;
    if ( v41 >= (unsigned int)TcpBwBucketPoolTable[0] )
      v43 = TcpBwBucketPoolTable[0];
    v24 = v40 - 1;
    if ( v24 < 0 )
    {
LABEL_29:
      LOBYTE(v24) = 0;
    }
    else
    {
      while ( v43 > (unsigned __int8)TcpBwBucketPoolTable[16 * v24] )
      {
        if ( --v24 < 0 )
          goto LABEL_29;
      }
    }
    v57 = v24;
    v25 = (v23 >> 6) & 1;
    if ( !v25 || (v26 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
      v26 = *(_DWORD *)(a1 + 528);
    if ( v26 >> 3 > 0x3E8 )
    {
      if ( !v25 || (v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
        v27 = *(_DWORD *)(a1 + 528);
      v22 = v27 >> 3;
    }
    HIDWORD(v30) = 0;
    v28 = (unsigned __int8)TcpBwBucketPoolTable[16 * (unsigned __int8)v24] - 1;
    LODWORD(v30) = v22 % v28;
    v29 = v22 / v28;
    v31 = v22 / v28;
    if ( (_BYTE)v24 == *((_BYTE *)a2 + 16) )
    {
      v32 = a2[6];
      if ( v29 > v32 )
        v33 = v31 - v32;
      else
        v33 = v32 - v29;
      result = v32 >> 2;
      if ( (unsigned int)result <= v33 )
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
            v32,
            v31);
        }
        result = 2LL * *((unsigned __int8 *)a2 + 16);
        a2[6] = v31;
        v38 = TcpBwBucketPoolTable[8 * result];
        if ( v9 < v38 )
        {
          result = (__int64)memset(*((void **)a2 + 4), 0, 4LL * v38);
          a2[5] = v3;
        }
      }
    }
    else
    {
      v44 = (_DWORD *)TcpBwAllocateBuckets(&v57, v30);
      if ( v44 )
      {
        v53 = v57;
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
            (unsigned __int8)TcpBwBucketPoolTable[16 * v57]);
        }
        result = TcpBwFreeBuckets(a2);
        *((_QWORD *)a2 + 4) = v44;
        *((_BYTE *)a2 + 16) = v53;
        a2[6] = v31;
        a2[5] = v3;
        *((_BYTE *)a2 + 17) = 0;
        *v44 = 0;
      }
      else
      {
        v45 = &WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          v46 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
          LOBYTE(v45) = v46 != 0;
          *(_QWORD *)&v54 = InetFormatSockAddrAtDispatchLevel(
                              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
                              (_DWORD)v45,
                              1,
                              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
                              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                              *(_WORD *)(a1 + 114));
          v47 = SOCKADDR_SIZE(*(_WORD *)v54);
          v48 = *(unsigned __int16 *)(a1 + 112);
          v49 = *(_QWORD *)(a1 + 16);
          WORD4(v54) = v47;
          v50 = *(_QWORD **)(a1 + 24);
          v55 = v54;
          *(_QWORD *)&v54 = InetFormatLocalSockAddrAtDispatchLevel(v49, (unsigned __int8)v46, *v50, v48);
          v51 = SOCKADDR_SIZE(*(_WORD *)v54);
          WORD4(v54) = v51;
          v56 = v54;
          WPP_SF_q_SOCKADDR__SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), v51, v52, a1, (__int64)&v56, (__int64)&v55);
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
