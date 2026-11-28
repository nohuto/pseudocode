/*
 * XREFs of TcpBwUpdateEre @ 0x1C00660A0
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C0065C70 (TcpBwManageTrackedData.c)
 * Callees:
 *     InetSetPathBandwidthInAf @ 0x1C00791BC (InetSetPathBandwidthInAf.c)
 *     TcpBwInPathBasedInboundEstimation @ 0x1C0079428 (TcpBwInPathBasedInboundEstimation.c)
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68 (TcpRtbNotifyBandwidthUpdate.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_q @ 0x1C011B628 (WPP_SF_q.c)
 *     TcpBwStopInboundEstimation @ 0x1C0128344 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C01283E8 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C01284E8 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C0128584 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C01314D4 (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C013381C (WPP_SF_qDDD_ea_1C013381C.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  int v4; // ebx
  __int16 v7; // dx
  unsigned int v8; // eax
  __int64 result; // rax
  unsigned __int8 v10; // dl
  unsigned __int8 v11; // r8
  unsigned int v12; // r15d
  unsigned __int8 v13; // r9
  __int64 v14; // rcx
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
  __int64 v28; // r8
  char v29; // al
  unsigned int v30; // ecx
  unsigned __int64 v31; // rax
  char v32; // r15
  __int64 v33; // rdx
  unsigned int *v34; // rdx
  unsigned int v35; // ecx
  unsigned __int64 v36; // rax
  char v37; // r15
  unsigned int v38; // eax
  unsigned int v39; // esi
  __int64 v40; // rdx
  bool v41; // zf
  __int64 v42; // rsi
  __int64 v43; // rax
  int v44; // r15d
  __int64 v45; // rdx
  unsigned __int8 v46; // [rsp+60h] [rbp-69h]
  unsigned int v47; // [rsp+64h] [rbp-65h]
  unsigned int v48; // [rsp+64h] [rbp-65h]
  unsigned int v50; // [rsp+68h] [rbp-61h]
  unsigned int v51; // [rsp+6Ch] [rbp-5Dh]
  __int64 v52; // [rsp+70h] [rbp-59h]
  __int64 v53; // [rsp+70h] [rbp-59h]
  unsigned int v54; // [rsp+78h] [rbp-51h]
  __int64 v55; // [rsp+80h] [rbp-49h] BYREF
  _QWORD v56[12]; // [rsp+88h] [rbp-41h] BYREF

  v4 = 0;
  if ( !a3 )
  {
    v10 = *((_BYTE *)a2 + 17);
    v11 = v10;
    v12 = 0;
    v13 = 0;
    do
    {
      if ( v10 )
        --v10;
      else
        v10 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v10 == v11 )
        goto LABEL_2;
    }
    while ( !*(_DWORD *)(*((_QWORD *)a2 + 4) + 4LL * v10) );
    v14 = *((_QWORD *)a2 + 4);
    do
    {
      ++v13;
      v12 += *(_DWORD *)(v14 + 4LL * v10);
      if ( v10 )
        --v10;
      else
        v10 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v10 != v11 && *(_DWORD *)(v14 + 4LL * v10) );
    v46 = v13;
    if ( !v13 )
      goto LABEL_2;
    v15 = *((_BYTE *)a2 + 8);
    if ( v12 < *(_DWORD *)(a1 + 164) )
    {
      if ( v15 == (char)0x80 )
        goto LABEL_21;
      v29 = v15 - 1;
    }
    else
    {
      if ( v15 == 127 )
      {
LABEL_21:
        v16 = v13 * (unsigned __int64)a2[6];
        if ( !is_mul_ok(v13, a2[6]) )
          v16 = 0xFFFFFFFFLL;
        v17 = (__int64)((unsigned __int64)v12 << 20) / (unsigned int)v16;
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
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
              v12,
              v46,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v16);
          }
        }
        else
        {
          *a2 = v17;
          a2[1] = v17;
          if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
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
              v12,
              v13,
              (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
              v16);
          }
        }
        result = *(_QWORD *)(a1 + 688);
        v26 = *(_WORD *)(a1 + 584);
        v27 = *(char **)(result + 64);
        if ( a2 == (unsigned int *)v27 )
        {
          v28 = 256LL;
          if ( (v26 & 0x100) != 0 && v27[44] )
          {
            if ( (v26 & 0x40) == 0 || (v30 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
              v30 = *(_DWORD *)(a1 + 528);
            v31 = ((v30 >> 3) * (unsigned __int64)*(unsigned int *)v27) >> 20;
            if ( (unsigned int)(((v30 >> 3) * (unsigned __int64)*(unsigned int *)v27) >> 32) >> 20 )
              LODWORD(v31) = -1;
            if ( !(_DWORD)v31 || *((_DWORD *)v27 + 12) <= 3 * ((unsigned int)v31 >> 2) || (v32 = 1, v27[8] <= 14) )
              v32 = 0;
            v51 = a2[1];
            v47 = *a2;
            v52 = *(_QWORD *)(a1 + 16);
            memset(v56, 0, sizeof(v56));
            v55 = *(_QWORD *)(a1 + 24);
            LODWORD(v56[1]) = 4;
            v56[5] = v47;
            if ( v47 != 1 )
              v56[5] = 8LL * v47;
            v56[6] = 8LL * v51;
            LOBYTE(v56[7]) = v32;
            result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v52 + 48) + 96LL))(&v55);
            v54 = result;
            if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
              && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
              && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
            {
              WPP_SF_qDDD(
                *((_QWORD *)WPP_GLOBAL_Control + 3),
                13LL,
                &WPP_2a9b8685ad6936aef472c75a79736e83_Traceguids,
                v52,
                v47,
                v51,
                v32 != 0);
              result = v54;
            }
            if ( (_DWORD)result == -1073741637 )
            {
              LOBYTE(v33) = 1;
              result = TcpBwStopInboundEstimation(a1, v33);
            }
          }
          if ( (*(_WORD *)(a1 + 584) & 0x200) != 0 )
          {
            LOBYTE(v28) = (*((_BYTE *)a2 + 45) & 3) == 0;
            result = TcpRtbNotifyBandwidthUpdate(a1, *a2, v28, a4);
            if ( !(_BYTE)result )
              return TcpEndTcbRcvWndTuning(a1);
          }
          return result;
        }
        if ( (v26 & 0x80u) == 0 )
          return result;
        v34 = *(unsigned int **)(result + 56);
        if ( !*((_BYTE *)v34 + 44) )
          return result;
        if ( (v26 & 0x40) == 0 || (v35 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
          v35 = *(_DWORD *)(a1 + 528);
        v36 = (*v34 * (unsigned __int64)(v35 >> 3)) >> 20;
        if ( (unsigned int)((*v34 * (unsigned __int64)(v35 >> 3)) >> 32) >> 20 )
          LODWORD(v36) = -1;
        if ( !(_DWORD)v36
          || *(_DWORD *)(a1 + 192) <= 3 * ((unsigned int)v36 >> 2)
          || (v37 = 1, *((char *)v34 + 8) <= 14) )
        {
          v37 = 0;
        }
        v38 = a2[1];
        v39 = *a2;
        v48 = v38;
        v53 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(a1 + 24);
        v56[2] = v39;
        LODWORD(v56[1]) = 2;
        if ( v39 != 1 )
          v56[2] = 8LL * v39;
        v56[3] = 8LL * v48;
        LOBYTE(v56[4]) = v37;
        result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v53 + 48) + 96LL))(&v55);
        v50 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          LOBYTE(v4) = v37 != 0;
          WPP_SF_qDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            12LL,
            &WPP_2a9b8685ad6936aef472c75a79736e83_Traceguids,
            v53,
            v39,
            v48,
            v4);
          result = v50;
        }
        v41 = (_DWORD)result == -1073741637;
        goto LABEL_79;
      }
      v29 = v15 + 1;
    }
    *((_BYTE *)a2 + 8) = v29;
    goto LABEL_21;
  }
LABEL_2:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
  }
  v7 = *(_WORD *)(a1 + 584);
  if ( (v7 & 0x40) == 0 || (v8 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 688) + 48LL) + 4LL)) == 0 )
    v8 = *(_DWORD *)(a1 + 528);
  result = v8 >> 3;
  if ( (unsigned int)result < 0x3E8 )
  {
    result = *(_QWORD *)(a1 + 688);
    if ( a2 == *(unsigned int **)(result + 64) )
    {
      result = TcpBwInPathBasedInboundEstimation(a1);
      if ( (_BYTE)result )
      {
        result = InetSetPathBandwidthInAf(*(_QWORD *)(a1 + 16), *(_QWORD *)(a1 + 24), 1, 0, 1);
        if ( !(_BYTE)result )
        {
          LOBYTE(v45) = 1;
          return TcpBwStopInboundEstimation(a1, v45);
        }
      }
    }
    else if ( (v7 & 0x80u) != 0 )
    {
      result = *(_QWORD *)(result + 56);
      if ( *(_BYTE *)(result + 44) )
      {
        v42 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(a1 + 24);
        v43 = *(_QWORD *)(v42 + 48);
        LODWORD(v56[1]) = 2;
        v56[2] = 1LL;
        v56[3] = 0LL;
        LOBYTE(v56[4]) = 1;
        result = (*(__int64 (__fastcall **)(__int64 *))(v43 + 96))(&v55);
        v44 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u )
        {
          v40 = *((unsigned int *)WPP_GLOBAL_Control + 11);
          if ( (v40 & 0x80u) != 0LL )
            result = WPP_SF_qDDD(
                       *((_QWORD *)WPP_GLOBAL_Control + 3),
                       12LL,
                       &WPP_2a9b8685ad6936aef472c75a79736e83_Traceguids,
                       v42,
                       1,
                       0,
                       1);
        }
        v41 = v44 == -1073741637;
LABEL_79:
        if ( v41 )
        {
          LOBYTE(v40) = 1;
          return TcpBwStopOutboundEstimation(a1, v40);
        }
      }
    }
  }
  return result;
}
