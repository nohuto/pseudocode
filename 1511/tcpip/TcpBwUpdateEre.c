/*
 * XREFs of TcpBwUpdateEre @ 0x1C006CCC0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C006C930 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C006D4B8 (TcpRtbNotifyBandwidthUpdate.c)
 *     TcpBwStopInboundEstimation @ 0x1C00B7BC0 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00B8664 (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     WPP_SF_q @ 0x1C0117CB8 (WPP_SF_q.c)
 *     WPP_SF_qDDDDDD @ 0x1C0122880 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0122918 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0126124 (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C012D818 (WPP_SF_qDDD_ea_1C012D818.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  __int16 v5; // dx
  unsigned int v6; // eax
  __int64 result; // rax
  unsigned __int8 v8; // al
  unsigned __int8 v9; // r8
  unsigned int v10; // r14d
  unsigned __int8 v11; // r15
  __int64 v12; // rdx
  char v13; // al
  unsigned int v14; // ecx
  __int64 v15; // r8
  __int64 v16; // rax
  int v17; // r9d
  int v18; // edx
  __int64 v19; // rax
  unsigned int v20; // edx
  int v21; // r9d
  int v22; // r9d
  __int64 v23; // rdx
  __int16 v24; // cx
  unsigned int *v25; // rdx
  unsigned int v26; // ecx
  __int64 v27; // rax
  char v28; // r14
  __int64 v29; // r15
  __int64 v30; // r13
  unsigned int v31; // r12d
  __int64 v32; // rdx
  int v33; // r15d
  __int64 v34; // rcx
  __int64 v35; // r15
  __int64 v36; // rax
  int v37; // ebx
  unsigned int *v38; // rdx
  unsigned int v39; // ecx
  __int64 v40; // rax
  char v41; // r14
  __int64 v42; // r12
  unsigned int v43; // r15d
  __int64 v44; // r13
  __int64 v45; // rdx
  int v46; // ebx
  __int64 v47; // r15
  __int64 v48; // rax
  int v49; // ebx
  char v50; // al
  __int64 v51; // [rsp+60h] [rbp-59h]
  __int64 v52; // [rsp+70h] [rbp-49h] BYREF
  _QWORD v53[10]; // [rsp+78h] [rbp-41h] BYREF

  if ( a3 )
  {
LABEL_2:
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_937e61962a99b0354707618441e6cb45_Traceguids, a1);
    }
    v5 = *(_WORD *)(a1 + 552);
    if ( (v5 & 0x40) == 0 || (v6 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
      v6 = *(_DWORD *)(a1 + 496);
    result = v6 >> 3;
    if ( (unsigned int)result < 0x3E8 )
    {
      result = *(_QWORD *)(a1 + 664);
      v34 = *(_QWORD *)(result + 64);
      if ( a2 == (unsigned int *)v34 )
      {
        if ( (v5 & 0x100) != 0 && *(_BYTE *)(v34 + 44) )
        {
          v47 = *(_QWORD *)(a1 + 16);
          memset(v53, 0, sizeof(v53));
          v52 = *(_QWORD *)(a1 + 24);
          v48 = *(_QWORD *)(v47 + 48);
          LODWORD(v53[1]) = 4;
          v53[5] = 1LL;
          v53[6] = 0LL;
          LOBYTE(v53[7]) = 1;
          result = (*(__int64 (__fastcall **)(__int64 *))(v48 + 96))(&v52);
          v49 = result;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       13LL,
                       &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids,
                       v47,
                       1,
                       0,
                       1);
          }
          if ( v49 == -1073741637 )
            return TcpBwStopInboundEstimation(a1, 1LL);
        }
      }
      else if ( (v5 & 0x80u) != 0 )
      {
        result = *(_QWORD *)(result + 56);
        if ( *(_BYTE *)(result + 44) )
        {
          v35 = *(_QWORD *)(a1 + 16);
          memset(v53, 0, sizeof(v53));
          v52 = *(_QWORD *)(a1 + 24);
          v36 = *(_QWORD *)(v35 + 48);
          LODWORD(v53[1]) = 2;
          v53[2] = 1LL;
          v53[3] = 0LL;
          LOBYTE(v53[4]) = 1;
          result = (*(__int64 (__fastcall **)(__int64 *))(v36 + 96))(&v52);
          v37 = result;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       12LL,
                       &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids,
                       v35,
                       1,
                       0,
                       1);
          }
          if ( v37 == -1073741637 )
            return TcpBwStopOutboundEstimation(a1, 1LL);
        }
      }
    }
    return result;
  }
  v8 = *((_BYTE *)a2 + 17);
  v9 = v8;
  v10 = 0;
  v11 = 0;
  do
  {
    if ( v8 )
      --v8;
    else
      v8 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    if ( v8 == v9 )
      goto LABEL_2;
  }
  while ( !*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * v8) );
  v12 = *((_QWORD *)a2 + 4);
  do
  {
    ++v11;
    v10 += *(_DWORD *)(v12 + 4LL * v8);
    if ( v8 )
      --v8;
    else
      v8 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
  }
  while ( v8 != v9 && *(_DWORD *)(v12 + 4LL * v8) );
  if ( !v11 )
    goto LABEL_2;
  v13 = *((_BYTE *)a2 + 8);
  if ( v10 >= *(_DWORD *)(a1 + 168) )
  {
    if ( v13 != 127 )
      *((_BYTE *)a2 + 8) = v13 + 1;
  }
  else if ( v13 != (char)0x80 )
  {
    *((_BYTE *)a2 + 8) = v13 - 1;
  }
  v14 = v11 * a2[6];
  if ( !is_mul_ok(v11, a2[6]) )
    v14 = -1;
  v15 = (__int64)((unsigned __int64)v10 << 20) / v14;
  if ( HIDWORD(v15) )
    v15 = 0xFFFFFFFFLL;
  if ( (unsigned int)v15 > a2[3] )
    a2[3] = v15;
  v16 = *a2;
  if ( (_DWORD)v16 )
  {
    v17 = v15 - v16;
    if ( (int)v15 - (int)v16 >= 0 )
      v18 = ((int)v15 - (int)v16) >> 3;
    else
      v18 = -(((int)v16 - (int)v15) >> 5);
    v19 = v18 + v16;
    if ( HIDWORD(v19) )
      LODWORD(v19) = -1;
    *a2 = v19;
    if ( v17 < 0 )
      v17 = -v17;
    v20 = a2[1];
    v21 = v17 - v20;
    if ( v21 >= 0 )
      v22 = v21 >> 5;
    else
      v22 = -(-v21 >> 5);
    v23 = v22 + v20;
    a2[1] = v23;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDDDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        v23,
        v15,
        a1,
        v15,
        v19,
        v23,
        v10,
        v11,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
        v14);
    }
  }
  else
  {
    *a2 = v15;
    a2[1] = v15;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDDDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
        v15,
        a1,
        v15,
        v15,
        v10,
        v11,
        (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
        v14);
    }
  }
  result = *(_QWORD *)(a1 + 664);
  v24 = *(_WORD *)(a1 + 552);
  v25 = *(unsigned int **)(result + 64);
  if ( a2 == v25 )
  {
    if ( (v24 & 0x100) == 0 || !*((_BYTE *)v25 + 44) )
    {
LABEL_55:
      result = *(unsigned __int16 *)(a1 + 552);
      if ( (result & 0x200) != 0 )
      {
        v50 = *((_BYTE *)a2 + 17);
        if ( !v50 )
          v50 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
        result = TcpRtbNotifyBandwidthUpdate(
                   a1,
                   *a2,
                   *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (unsigned __int8)(v50 - 1)),
                   (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
                   (*((_BYTE *)a2 + 45) & 3) == 0);
        if ( !(_BYTE)result )
          return TcpEndTcbRcvWndTuning(a1);
      }
      return result;
    }
    if ( (v24 & 0x40) == 0 || (v26 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
      v26 = *(_DWORD *)(a1 + 496);
    v27 = (__int64)((v26 >> 3) * (unsigned __int64)*v25) >> 20;
    if ( HIDWORD(v27) )
    {
      LODWORD(v27) = -1;
    }
    else if ( !(_DWORD)v27 )
    {
      goto LABEL_48;
    }
    if ( v25[12] > 3 * ((unsigned int)v27 >> 2) && *((char *)v25 + 8) > 14 )
    {
      v28 = 1;
      goto LABEL_49;
    }
LABEL_48:
    v28 = 0;
LABEL_49:
    v29 = *(_QWORD *)(a1 + 16);
    v30 = a2[1];
    v31 = *a2;
    v51 = v29;
    memset(v53, 0, sizeof(v53));
    v52 = *(_QWORD *)(a1 + 24);
    v53[5] = v31;
    LODWORD(v53[1]) = 4;
    if ( v31 != 1 )
      v53[5] = 8LL * v31;
    LOBYTE(v53[7]) = v28;
    v53[6] = 8 * v30;
    v33 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v29 + 48) + 96LL))(&v52);
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      WPP_SF_qDDD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        13LL,
        &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids,
        v51,
        v31,
        v30,
        v28 != 0);
    }
    if ( v33 == -1073741637 )
    {
      LOBYTE(v32) = 1;
      TcpBwStopInboundEstimation(a1, v32);
    }
    goto LABEL_55;
  }
  if ( (v24 & 0x80u) == 0 )
    return result;
  v38 = *(unsigned int **)(result + 56);
  if ( !*((_BYTE *)v38 + 44) )
    return result;
  if ( (v24 & 0x40) == 0 || (v39 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
    v39 = *(_DWORD *)(a1 + 496);
  v40 = (__int64)(*v38 * (unsigned __int64)(v39 >> 3)) >> 20;
  if ( HIDWORD(v40) )
  {
    LODWORD(v40) = -1;
  }
  else if ( !(_DWORD)v40 )
  {
    goto LABEL_73;
  }
  if ( *(_DWORD *)(a1 + 192) > 3 * ((unsigned int)v40 >> 2) && *((char *)v38 + 8) > 14 )
  {
    v41 = 1;
    goto LABEL_74;
  }
LABEL_73:
  v41 = 0;
LABEL_74:
  v42 = a2[1];
  v43 = *a2;
  v44 = *(_QWORD *)(a1 + 16);
  memset(v53, 0, sizeof(v53));
  v52 = *(_QWORD *)(a1 + 24);
  v53[2] = v43;
  LODWORD(v53[1]) = 2;
  if ( v43 != 1 )
    v53[2] = 8LL * v43;
  LOBYTE(v53[4]) = v41;
  v53[3] = 8 * v42;
  result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v44 + 48) + 96LL))(&v52);
  v46 = result;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    result = WPP_SF_qDDD(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               12LL,
               &WPP_343bd2a02540bac7989bf890c89a83d9_Traceguids,
               v44,
               v43,
               v42,
               v41 != 0);
  }
  if ( v46 == -1073741637 )
  {
    LOBYTE(v45) = 1;
    return TcpBwStopOutboundEstimation(a1, v45);
  }
  return result;
}
