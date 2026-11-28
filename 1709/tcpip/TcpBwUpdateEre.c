/*
 * XREFs of TcpBwUpdateEre @ 0x1C005C630
 * Callers:
 *     TcpBwManageTrackedData @ 0x1C005B360 (TcpBwManageTrackedData.c)
 * Callees:
 *     TcpRtbNotifyBandwidthUpdate @ 0x1C005CDBC (TcpRtbNotifyBandwidthUpdate.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpBwStopInboundEstimation @ 0x1C012D900 (TcpBwStopInboundEstimation.c)
 *     TcpBwStopOutboundEstimation @ 0x1C012D9A4 (TcpBwStopOutboundEstimation.c)
 *     WPP_SF_qDDDDDD @ 0x1C012DAA4 (WPP_SF_qDDDDDD.c)
 *     WPP_SF_qDDDDDDD @ 0x1C012DB40 (WPP_SF_qDDDDDDD.c)
 *     TcpEndTcbRcvWndTuning @ 0x1C0137DC4 (TcpEndTcbRcvWndTuning.c)
 *     WPP_SF_qDDD @ 0x1C013B020 (WPP_SF_qDDD_ea_1C013B020.c)
 *     WPP_SF_q @ 0x1C018B1C0 (WPP_SF_q.c)
 */

__int64 __fastcall TcpBwUpdateEre(__int64 a1, unsigned int *a2, char a3, unsigned int a4)
{
  unsigned int v4; // r13d
  __int64 v6; // r12
  unsigned __int8 v7; // al
  unsigned __int8 v8; // r8
  unsigned int v9; // r11d
  unsigned __int8 v10; // di
  __int64 v11; // rdx
  char v12; // al
  unsigned int v13; // ecx
  unsigned __int64 v14; // r8
  __int64 v15; // rax
  int v16; // r9d
  int v17; // edx
  __int64 v18; // rax
  unsigned int v19; // edx
  int v20; // r9d
  int v21; // r9d
  __int64 v22; // rdx
  __int64 result; // rax
  unsigned int *v24; // rdx
  __int64 v25; // r8
  __int16 v26; // dx
  unsigned int v27; // eax
  __int64 v28; // r8
  __int64 v29; // rsi
  __int64 v30; // rax
  int v31; // ebx
  __int16 v32; // cx
  unsigned int *v33; // rdx
  unsigned int v34; // ecx
  unsigned __int64 v35; // rax
  char v36; // di
  __int64 v37; // r15
  unsigned int v38; // esi
  __int64 v39; // r13
  int v40; // ebx
  unsigned int v41; // ecx
  unsigned __int64 v42; // rax
  char v43; // di
  __int64 v44; // r12
  unsigned int v45; // r15d
  __int64 v46; // r13
  __int64 v47; // rdx
  int v48; // esi
  __int64 v49; // rsi
  __int64 v50; // rax
  int v51; // ebx
  __int64 v52; // rdx
  __int64 v55; // [rsp+70h] [rbp-59h] BYREF
  _QWORD v56[12]; // [rsp+78h] [rbp-51h] BYREF

  v4 = a4;
  v6 = a1;
  if ( !a3 )
  {
    v7 = *((_BYTE *)a2 + 17);
    v8 = v7;
    v9 = 0;
    v10 = 0;
    do
    {
      if ( v7 )
        --v7;
      else
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
      if ( v7 == v8 )
        goto LABEL_38;
      v11 = *((_QWORD *)a2 + 4);
    }
    while ( !*(_DWORD *)(v11 + 4LL * v7) );
    do
    {
      ++v10;
      v9 += *(_DWORD *)(v11 + 4LL * v7);
      if ( v7 )
        --v7;
      else
        v7 = TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)] - 1;
    }
    while ( v7 != v8 && *(_DWORD *)(v11 + 4LL * v7) );
    if ( v10 )
    {
      v12 = *((_BYTE *)a2 + 8);
      if ( v9 < *(_DWORD *)(a1 + 164) )
      {
        if ( v12 != (char)0x80 )
          *((_BYTE *)a2 + 8) = v12 - 1;
      }
      else if ( v12 != 127 )
      {
        *((_BYTE *)a2 + 8) = v12 + 1;
      }
      v13 = v10 * a2[6];
      if ( !is_mul_ok(v10, a2[6]) )
        v13 = -1;
      v14 = ((unsigned __int64)v9 << 20) / v13;
      if ( HIDWORD(v14) )
        v14 = 0xFFFFFFFFLL;
      if ( (unsigned int)v14 > a2[3] )
        a2[3] = v14;
      v15 = *a2;
      if ( (_DWORD)v15 )
      {
        v16 = v14 - v15;
        if ( (int)v14 - (int)v15 >= 0 )
          v17 = ((int)v14 - (int)v15) >> 3;
        else
          v17 = -(((int)v15 - (int)v14) >> 5);
        v18 = v17 + v15;
        if ( HIDWORD(v18) )
          LODWORD(v18) = -1;
        *a2 = v18;
        if ( v16 < 0 )
          v16 = -v16;
        v19 = a2[1];
        v20 = v16 - v19;
        if ( v20 >= 0 )
          v21 = v20 >> 5;
        else
          v21 = -(-v20 >> 5);
        v22 = v21 + v19;
        a2[1] = v22;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDDDDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            v22,
            v14,
            v6,
            v14,
            v18,
            v22,
            v9,
            v10,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            v13);
        }
      }
      else
      {
        *a2 = v14;
        a2[1] = v14;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDDDDDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            v14,
            v6,
            v14,
            v14,
            v9,
            v10,
            (unsigned __int8)TcpBwBucketPoolTable[16 * *((unsigned __int8 *)a2 + 16)],
            v13);
        }
      }
      result = *(_QWORD *)(v6 + 688);
      v24 = *(unsigned int **)(result + 64);
      if ( a2 == v24 )
      {
        v25 = *(unsigned __int16 *)(v6 + 584);
        if ( (v25 & 0x100) == 0 || !*((_BYTE *)v24 + 44) )
        {
LABEL_35:
          if ( (*(_WORD *)(v6 + 584) & 0x200) != 0 )
          {
            LOBYTE(v25) = (*((_BYTE *)a2 + 45) & 3) == 0;
            result = TcpRtbNotifyBandwidthUpdate(v6, *a2, v25, v4);
            if ( !(_BYTE)result )
              return TcpEndTcbRcvWndTuning(v6);
          }
          return result;
        }
        if ( (v25 & 0x40) == 0 || (v41 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
          v41 = *(_DWORD *)(v6 + 528);
        v42 = ((v41 >> 3) * (unsigned __int64)*v24) >> 20;
        if ( (unsigned int)(((v41 >> 3) * (unsigned __int64)*v24) >> 32) >> 20 )
        {
          LODWORD(v42) = -1;
        }
        else if ( !(_DWORD)v42 )
        {
          goto LABEL_77;
        }
        if ( v24[12] > 3 * ((unsigned int)v42 >> 2) && *((char *)v24 + 8) > 14 )
        {
          v43 = 1;
          goto LABEL_78;
        }
LABEL_77:
        v43 = 0;
LABEL_78:
        v44 = a2[1];
        v45 = *a2;
        v46 = *(_QWORD *)(a1 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(a1 + 24);
        v56[5] = v45;
        LODWORD(v56[1]) = 4;
        if ( v45 != 1 )
          v56[5] = 8LL * v45;
        LOBYTE(v56[7]) = v43;
        v56[6] = 8 * v44;
        result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v46 + 48) + 96LL))(&v55);
        v48 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     13LL,
                     &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids,
                     v46,
                     v45,
                     v44,
                     v43 != 0);
        }
        v6 = a1;
        if ( v48 == -1073741637 )
        {
          LOBYTE(v47) = 1;
          result = TcpBwStopInboundEstimation(a1, v47);
        }
        v4 = a4;
        goto LABEL_35;
      }
      v32 = *(_WORD *)(v6 + 584);
      if ( (v32 & 0x80u) == 0 )
        return result;
      v33 = *(unsigned int **)(result + 56);
      if ( !*((_BYTE *)v33 + 44) )
        return result;
      if ( (v32 & 0x40) == 0 || (v34 = *(_DWORD *)(*(_QWORD *)(result + 48) + 4LL)) == 0 )
        v34 = *(_DWORD *)(v6 + 528);
      v35 = (*v33 * (unsigned __int64)(v34 >> 3)) >> 20;
      if ( (unsigned int)((*v33 * (unsigned __int64)(v34 >> 3)) >> 32) >> 20 )
      {
        LODWORD(v35) = -1;
      }
      else if ( !(_DWORD)v35 )
      {
        goto LABEL_59;
      }
      if ( *(_DWORD *)(v6 + 192) > 3 * ((unsigned int)v35 >> 2) && *((char *)v33 + 8) > 14 )
      {
        v36 = 1;
LABEL_60:
        v37 = a2[1];
        v38 = *a2;
        v39 = *(_QWORD *)(v6 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(v6 + 24);
        v56[2] = v38;
        LODWORD(v56[1]) = 2;
        if ( v38 != 1 )
          v56[2] = 8LL * v38;
        LOBYTE(v56[4]) = v36;
        v56[3] = 8 * v37;
        result = (*(__int64 (__fastcall **)(__int64 *))(*(_QWORD *)(v39 + 48) + 96LL))(&v55);
        v40 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     12LL,
                     &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids,
                     v39,
                     v38,
                     v37,
                     v36 != 0);
        }
        if ( v40 == -1073741637 )
        {
          LOBYTE(v52) = 1;
          return TcpBwStopOutboundEstimation(v6, v52);
        }
        return result;
      }
LABEL_59:
      v36 = 0;
      goto LABEL_60;
    }
  }
LABEL_38:
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_q(*((_QWORD *)WPP_GLOBAL_Control + 3), 13LL, &WPP_02fd535f4c183fcdd28ad3ebce0b4822_Traceguids, a1);
  }
  v26 = *(_WORD *)(v6 + 584);
  if ( (v26 & 0x40) == 0 || (v27 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v6 + 688) + 48LL) + 4LL)) == 0 )
    v27 = *(_DWORD *)(v6 + 528);
  result = v27 >> 3;
  if ( (unsigned int)result < 0x3E8 )
  {
    result = *(_QWORD *)(v6 + 688);
    v28 = *(_QWORD *)(result + 64);
    if ( a2 == (unsigned int *)v28 )
    {
      if ( (v26 & 0x100) != 0 && *(_BYTE *)(v28 + 44) )
      {
        v49 = *(_QWORD *)(v6 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(v6 + 24);
        v50 = *(_QWORD *)(v49 + 48);
        LODWORD(v56[1]) = 4;
        v56[5] = 1LL;
        v56[6] = 0LL;
        LOBYTE(v56[7]) = 1;
        result = (*(__int64 (__fastcall **)(__int64 *))(v50 + 96))(&v55);
        v51 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     13LL,
                     &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids,
                     v49,
                     1,
                     0,
                     1);
        }
        if ( v51 == -1073741637 )
          return TcpBwStopInboundEstimation(v6, 1LL);
      }
    }
    else if ( (v26 & 0x80u) != 0 )
    {
      result = *(_QWORD *)(result + 56);
      if ( *(_BYTE *)(result + 44) )
      {
        v29 = *(_QWORD *)(v6 + 16);
        memset(v56, 0, sizeof(v56));
        v55 = *(_QWORD *)(v6 + 24);
        v30 = *(_QWORD *)(v29 + 48);
        LODWORD(v56[1]) = 2;
        v56[2] = 1LL;
        v56[3] = 0LL;
        LOBYTE(v56[4]) = 1;
        result = (*(__int64 (__fastcall **)(__int64 *))(v30 + 96))(&v55);
        v31 = result;
        if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 5u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          result = WPP_SF_qDDD(
                     *((_QWORD *)WPP_GLOBAL_Control + 3),
                     12LL,
                     &WPP_790019e8ad5333afac2ac10bd897aa3d_Traceguids,
                     v29,
                     1,
                     0,
                     1);
        }
        if ( v31 == -1073741637 )
        {
          v52 = 1LL;
          return TcpBwStopOutboundEstimation(v6, v52);
        }
      }
    }
  }
  return result;
}
