/*
 * XREFs of TcpBwUpdateEre @ 0x1C0009208
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0008E80 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00010D4 (TcpRtbNotifyBandwidthUpdate.c)
 *     InetSetPathBandwidthInAf @ 0x1C001D1F0 (InetSetPathBandwidthInAf.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1C001D63C (TcpBwInPathBasedInboundEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C00DC (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C00C0EDC (TcpBwStopOutboundEstimation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WPP_SF_qDDDDDD @ 0x1C0128CBC (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0128D54 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C012CABC (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C0135B8C (WPP_SF_qDDD_ea_1C0135B8C.c)
 *     WPP_SF_q @ 0x1C0178ECC (WPP_SF_q.c)
 */

char __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3)
{
  int v3; // ebx
  __int16 v6; // dx
  unsigned int v7; // eax
  __int64 v8; // rax
  unsigned __int8 v9; // dl
  unsigned __int8 v10; // r8
  unsigned int v11; // r15d
  unsigned __int8 v12; // r9
  __int64 v13; // rcx
  char v14; // al
  char v15; // al
  unsigned __int64 v16; // r8
  __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r9d
  int v20; // edx
  __int64 v21; // rcx
  unsigned int v22; // edx
  int v23; // r9d
  int v24; // r9d
  __int64 v25; // rdx
  __int16 v26; // cx
  char *v27; // rdx
  char v28; // al
  unsigned int *v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // rax
  char v32; // r15
  unsigned int v33; // eax
  unsigned int v34; // esi
  __int64 v35; // rdx
  bool v36; // zf
  unsigned int v37; // ecx
  __int64 v38; // rax
  char v39; // r15
  int v40; // eax
  __int64 v41; // rdx
  __int64 v42; // rsi
  __int64 v43; // rax
  int v44; // r15d
  __int64 v45; // rdx
  unsigned __int8 v47; // [rsp+60h] [rbp-69h]
  unsigned int v48; // [rsp+64h] [rbp-65h]
  unsigned int v49; // [rsp+64h] [rbp-65h]
  int v50; // [rsp+68h] [rbp-61h]
  int v51; // [rsp+68h] [rbp-61h]
  unsigned int v52; // [rsp+6Ch] [rbp-5Dh]
  __int64 v53; // [rsp+70h] [rbp-59h]
  __int64 v54; // [rsp+70h] [rbp-59h]
  __int64 v55; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v56[12]; // [rsp+88h] [rbp-41h] BYREF

  v3 = 0;
  if ( !a3 )
  {
    v9 = *((_BYTE *)a2 + 17);
    v10 = v9;
    v11 = 0;
    v12 = 0;
    do
    {
      if ( v9 )
        --v9;
      else
        v9 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v9 == v10 )
        goto LABEL_2;
    }
    while ( !*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * v9) );
    v13 = *((_QWORD *)a2 + 4);
    do
    {
      ++v12;
      v11 += *(_DWORD *)(v13 + 4LL * v9);
      if ( v9 )
        --v9;
      else
        v9 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v9 != v10 && *(_DWORD *)(v13 + 4LL * v9) );
    v47 = v12;
    if ( !v12 )
      goto LABEL_2;
    v14 = *((_BYTE *)a2 + 8);
    if ( v11 >= *(_DWORD *)(a1 + 164) )
    {
      if ( v14 == 127 )
        goto LABEL_23;
      v15 = v14 + 1;
    }
    else
    {
      if ( v14 == (char)0x80 )
      {
LABEL_23:
        v16 = v12 * (unsigned __int64)a2[6];
        if ( !is_mul_ok(v12, a2[6]) )
          v16 = 0xFFFFFFFFLL;
        v17 = (__int64)((unsigned __int64)v11 << 20) / (unsigned int)v16;
        if ( HIDWORD(v17) )
          LODWORD(v17) = -1;
        if ( (unsigned int)v17 > a2[3] )
          a2[3] = v17;
        v18 = *a2;
        if ( (_DWORD)v18 )
        {
          v19 = v17 - v18;
          if ( (int)v17 - (int)v18 >= 0 )
            v20 = ((int)v17 - (int)v18) >> 3;
          else
            v20 = -(((int)v18 - (int)v17) >> 5);
          v21 = v20 + v18;
          if ( HIDWORD(v21) )
            LODWORD(v21) = -1;
          *a2 = v21;
          if ( v19 < 0 )
            v19 = -v19;
          v22 = a2[1];
          v23 = v19 - v22;
          if ( v23 >= 0 )
            v24 = v23 >> 5;
          else
            v24 = -(-v23 >> 5);
          v25 = v24 + v22;
          a2[1] = v25;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              v25,
              v16,
              a1,
              v17,
              v21,
              v25,
              v11,
              v47,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v16);
          }
        }
        else
        {
          *a2 = v17;
          a2[1] = v17;
          if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
            && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
            && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
          {
            WPP_SF_qDDDDDD(
              *((_QWORD *)WPP_GLOBAL_Control + 3),
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v16,
              a1,
              v17,
              v17,
              v11,
              v12,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v16);
          }
        }
        v8 = *(_QWORD *)(a1 + 664);
        v26 = *(_WORD *)(a1 + 560);
        v27 = *(char **)(v8 + 64);
        if ( a2 == (unsigned int *)v27 )
        {
          if ( (v26 & 0x100) != 0 && v27[44] )
          {
            if ( (v26 & 0x40) == 0 || (v37 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL)) == 0 )
              v37 = *(_DWORD *)(a1 + 504);
            v38 = (__int64)((v37 >> 3) * (unsigned __int64)*(unsigned int *)v27) >> 20;
            if ( HIDWORD(v38) )
              LODWORD(v38) = -1;
            if ( !(_DWORD)v38 || *((_DWORD *)v27 + 12) <= 3 * ((unsigned int)v38 >> 2) || (v39 = 1, v27[8] <= 14) )
              v39 = 0;
            v52 = a2[1];
            v49 = *a2;
            v54 = *(_QWORD *)(a1 + 16);
            memset(v56, 0, sizeof(v56));
            v55 = *(_QWORD *)(a1 + 24);
            LODWORD(v56[1]) = 4;
            v56[5] = v49;
            if ( v49 != 1 )
              v56[5] = 8LL * v49;
            v56[6] = 8LL * v52;
            LOBYTE(v56[7]) = v39;
            v40 = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v54 + 48) + 96LL))(&v55);
            v51 = v40;
            if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids,
                v54,
                v49,
                v52,
                v39 != 0);
              v40 = v51;
            }
            if ( v40 == -1073741637 )
            {
              LOBYTE(v41) = 1;
              TcpBwStopInboundEstimation(a1, v41);
            }
          }
          LOWORD(v8) = *(_WORD *)(a1 + 560);
          if ( (v8 & 0x200) != 0 )
          {
            v28 = *((_BYTE *)a2 + 17);
            if ( !v28 )
              v28 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)];
            LOBYTE(v8) = TcpRtbNotifyBandwidthUpdate(
                           a1,
                           *a2,
                           *(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * (unsigned __int8)(v28 - 1)),
                           TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
                           (*((_BYTE *)a2 + 45) & 3) == 0);
            if ( !(_BYTE)v8 )
              LOBYTE(v8) = TcpEndTcbRcvWndTuning(a1);
          }
          return v8;
        }
        if ( (v26 & 0x80u) == 0 )
          return v8;
        v29 = *(unsigned int **)(v8 + 56);
        if ( !*((_BYTE *)v29 + 44) )
          return v8;
        if ( (v26 & 0x40) == 0 || (v30 = *(_DWORD *)(*(_QWORD *)(v8 + 48) + 4LL)) == 0 )
          v30 = *(_DWORD *)(a1 + 504);
        v31 = (__int64)(*v29 * (unsigned __int64)(v30 >> 3)) >> 20;
        if ( HIDWORD(v31) )
          LODWORD(v31) = -1;
        if ( !(_DWORD)v31
          || *(_DWORD *)(a1 + 192) <= 3 * ((unsigned int)v31 >> 2)
          || (v32 = 1, *((char *)v29 + 8) <= 14) )
        {
          v32 = 0;
        }
        v33 = a2[1];
        v34 = *a2;
        v48 = v33;
        v53 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(a1 + 24);
        v56[2] = v34;
        LODWORD(v56[1]) = 2;
        if ( v34 != 1 )
          v56[2] = 8LL * v34;
        v56[3] = 8LL * v48;
        LOBYTE(v56[4]) = v32;
        LODWORD(v8) = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v53 + 48) + 96LL))(&v55);
        v50 = v8;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LOBYTE(v3) = v32 != 0;
          WPP_SF_qDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids,
            v53,
            v34,
            v48,
            v3);
          LODWORD(v8) = v50;
        }
        v36 = (_DWORD)v8 == -1073741637;
        goto LABEL_66;
      }
      v15 = v14 - 1;
    }
    *((_BYTE *)a2 + 8) = v15;
    goto LABEL_23;
  }
LABEL_2:
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_e0968ddf11bb334b5580b8bdd7cfa64c_Traceguids, a1);
  }
  v6 = *(_WORD *)(a1 + 560);
  if ( (v6 & 0x40) == 0 || (v7 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 664) + 48LL) + 4LL)) == 0 )
    v7 = *(_DWORD *)(a1 + 504);
  LODWORD(v8) = v7 >> 3;
  if ( (unsigned int)v8 < 0x3E8 )
  {
    v8 = *(_QWORD *)(a1 + 664);
    if ( a2 == *(unsigned int **)(v8 + 64) )
    {
      LOBYTE(v8) = TcpBwInPathBasedInboundEstimation(a1);
      if ( (_BYTE)v8 )
      {
        LOBYTE(v8) = InetSetPathBandwidthInAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        if ( !(_BYTE)v8 )
        {
          LOBYTE(v45) = 1;
          LOBYTE(v8) = TcpBwStopInboundEstimation(a1, v45);
        }
      }
    }
    else if ( (v6 & 0x80u) != 0 )
    {
      v8 = *(_QWORD *)(v8 + 56);
      if ( *(_BYTE *)(v8 + 44) )
      {
        v42 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(a1 + 24);
        v43 = *(_QWORD *)(v42 + 48);
        LODWORD(v56[1]) = 2;
        v56[2] = 1LL;
        v56[3] = 0LL;
        LOBYTE(v56[4]) = 1;
        LODWORD(v8) = (*(__int64 (__fastcall **)(__int64 *))(v43 + 96))(&v55);
        v44 = v8;
        if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v35 = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (v35 & 0x80u) != 0LL )
            LOBYTE(v8) = WPP_SF_qDDD(
                           *((_QWORD *)WPP_GLOBAL_Control + 3),
                           12LL,
                           &WPP_40f9e14757c33d8a361520e8e675dd17_Traceguids,
                           v42,
                           1,
                           0,
                           1);
        }
        v36 = v44 == -1073741637;
LABEL_66:
        if ( v36 )
        {
          LOBYTE(v35) = 1;
          LOBYTE(v8) = TcpBwStopOutboundEstimation(a1, v35);
        }
      }
    }
  }
  return v8;
}
