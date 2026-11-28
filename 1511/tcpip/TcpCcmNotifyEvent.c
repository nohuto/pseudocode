/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C0046FC4
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0043270 (TcpDequeueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C004AB00 (TcpBeginTcbSend.c)
 *     TcpTcbEcnProcessEce @ 0x1C005136C (TcpTcbEcnProcessEce.c)
 *     TcpRetransmitTcbSend @ 0x1C0058734 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C006F0F4 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C0072310 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AECC4 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00AF0F4 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     TcpTcbEcnProcessCwndReduction @ 0x1C007D338 (TcpTcbEcnProcessCwndReduction.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C016D6A0 (WPP_SF_qDd_ea_1C016D6A0.c)
 */

__int64 __fastcall TcpCcmNotifyEvent(__int64 a1, int a2, int a3, int a4, int a5, char a6)
{
  unsigned int *v6; // rdi
  unsigned int v8; // r14d
  __int64 v11; // rax
  void (__fastcall *v12)(__int64, __int64, int *, unsigned int **); // rax
  __int64 v13; // rdx
  __int64 result; // rax
  bool v15; // cf
  int v16; // eax
  bool v17; // r15
  char v18; // cl
  int *v19; // rcx
  __int64 v20; // rax
  unsigned __int8 v21; // r8
  char v22; // cl
  int *v23; // rcx
  int v24; // eax
  __int64 v25; // rax
  int v26; // eax
  char v27; // cl
  int v28; // edx
  __int64 v29; // rax
  int v30; // eax
  __int64 v31; // rax
  _DWORD *v32; // rcx
  unsigned int *v33; // [rsp+30h] [rbp-50h] BYREF
  __int64 v34; // [rsp+38h] [rbp-48h]
  int v35; // [rsp+40h] [rbp-40h] BYREF
  int v36; // [rsp+44h] [rbp-3Ch]
  int v37; // [rsp+48h] [rbp-38h]
  int v38; // [rsp+4Ch] [rbp-34h]
  int v39; // [rsp+50h] [rbp-30h]
  int v40; // [rsp+54h] [rbp-2Ch]
  int v41; // [rsp+58h] [rbp-28h]
  int v42; // [rsp+5Ch] [rbp-24h]
  int v43; // [rsp+60h] [rbp-20h]
  int v44; // [rsp+64h] [rbp-1Ch]
  int v45; // [rsp+68h] [rbp-18h]
  int v46; // [rsp+6Ch] [rbp-14h]

  v6 = (unsigned int *)(a1 + 192);
  v8 = *(_DWORD *)(a1 + 192);
  switch ( a2 )
  {
    case 1:
      v35 = *(unsigned __int8 *)(a1 + 528);
      v36 = *(_DWORD *)(a1 + 168);
      v38 = *(_DWORD *)(a1 + 156);
      v37 = *(_DWORD *)(a1 + 152);
      v34 = a1 + 196;
      v12 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                           + 5 * (*(_BYTE *)(a1 + 567) & 7)
                                                                           + 4);
      v13 = 1LL;
      goto LABEL_8;
    case 2:
      v36 = *(_DWORD *)(a1 + 500) >> 10;
      v35 = *(_DWORD *)(a1 + 496) >> 10;
      v34 = a1 + 196;
      v12 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                           + 5 * (*(_BYTE *)(a1 + 567) & 7)
                                                                           + 4);
      v13 = 2LL;
LABEL_8:
      v33 = v6;
      v12(a1 + 200, v13, &v35, &v33);
      goto LABEL_9;
    case 3:
      v15 = v8 < *(_DWORD *)(a1 + 196);
      v37 = *(_DWORD *)(a1 + 168);
      v39 = *(_DWORD *)(a1 + 156);
      v38 = *(_DWORD *)(a1 + 152);
      v16 = *(_DWORD *)(a1 + 116);
      v17 = v15;
      v36 = a3;
      v35 = a4;
      v18 = (v40 ^ ((v16 & 0x8000000) != 0)) & 1 ^ v40;
      LOBYTE(v40) = (v18 ^ (2 * ((*(_BYTE *)(a1 + 568) & 4) != 0))) & 2 ^ v18;
      v19 = *(int **)(a1 + 688);
      if ( v19 )
      {
        v41 = *v19;
        v42 = v19[1];
        v43 = v19[2];
      }
      v20 = *(_BYTE *)(a1 + 567) & 7;
      v34 = a1 + 196;
      v33 = v6;
      (*((void (__fastcall **)(__int64, __int64, int *, unsigned int **))&CcmDispatchTable + 5 * v20 + 4))(
        a1 + 200,
        3LL,
        &v35,
        &v33);
      if ( (*(_BYTE *)(a1 + 552) & 4) != 0 )
      {
        v32 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 8LL);
        if ( v17 )
        {
          ++v32[15];
          if ( *v6 > v32[17] )
            v32[17] = *v6;
        }
        else
        {
          ++v32[14];
          if ( *v6 > v32[18] )
            v32[18] = *v6;
        }
      }
      goto LABEL_9;
    case 4:
      v21 = *(_BYTE *)(a1 + 164);
      if ( v21 == 3 )
      {
        v27 = ((v43 | 1) ^ (2 * ((*(_BYTE *)(a1 + 568) & 4) != 0))) & 2 ^ (v43 | 1);
        v44 = *(_DWORD *)(a1 + 124);
        v24 = *(_DWORD *)(a1 + 132);
        LOBYTE(v43) = v27;
      }
      else
      {
        v22 = (v43 ^ ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0)) & 1 ^ v43;
        LOBYTE(v43) = (v22 ^ (2 * ((*(_BYTE *)(a1 + 568) & 4) != 0))) & 2 ^ v22;
        v23 = *(int **)(a1 + 688);
        if ( !v23 )
        {
LABEL_22:
          v35 = v21;
          v42 = *(unsigned __int16 *)(a1 + 558);
          v37 = *(_DWORD *)(a1 + 124);
          v38 = *(_DWORD *)(a1 + 168);
          v40 = *(_DWORD *)(a1 + 156);
          v39 = *(_DWORD *)(a1 + 152);
          v41 = *(_DWORD *)(a1 + 648);
          v34 = a1 + 196;
          v25 = *(_BYTE *)(a1 + 567) & 7;
          v36 = a3;
          v12 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                               + 5 * v25
                                                                               + 4);
          v13 = 4LL;
          goto LABEL_8;
        }
        v44 = *v23;
        v45 = v23[1];
        v24 = v23[2];
      }
      v46 = v24;
      goto LABEL_22;
    case 5:
      v11 = *(_BYTE *)(a1 + 567) & 7;
      v35 = a4;
      v36 = a3;
      (*((void (__fastcall **)(__int64, __int64, int *, _QWORD))&CcmDispatchTable + 5 * v11 + 4))(
        a1 + 200,
        5LL,
        &v35,
        0LL);
      goto LABEL_9;
  }
  if ( a2 != 6 )
  {
    if ( a2 != 7 )
      goto LABEL_9;
    LOBYTE(v35) = a6;
    v28 = 3 - ((*(unsigned __int16 *)(a1 + 120) >> 9) & 3);
    v36 = *(_DWORD *)(a1 + 168);
    v29 = *(_QWORD *)(a1 + 688);
    v38 = v28;
    if ( v29 )
      v30 = *(_DWORD *)(v29 + 12);
    else
      v30 = *(_DWORD *)(a1 + 196);
    v37 = v30;
    v13 = 7LL;
    v34 = a1 + 196;
    v12 = (void (__fastcall *)(__int64, __int64, int *, unsigned int **))*((_QWORD *)&CcmDispatchTable
                                                                         + 5 * (*(_BYTE *)(a1 + 567) & 7)
                                                                         + 4);
    goto LABEL_8;
  }
  v35 = *(_DWORD *)(a1 + 124);
  v36 = *(_DWORD *)(a1 + 168);
  v38 = *(_DWORD *)(a1 + 156);
  v37 = *(_DWORD *)(a1 + 152);
  v39 = *(unsigned __int16 *)(a1 + 558);
  v34 = a1 + 196;
  v31 = *(_BYTE *)(a1 + 567) & 7;
  v33 = (unsigned int *)(a1 + 192);
  (*((void (__fastcall **)(__int64, __int64, int *, unsigned int **))&CcmDispatchTable + 5 * v31 + 4))(
    a1 + 200,
    6LL,
    &v35,
    &v33);
  if ( *v6 > v8
    && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
  {
    WPP_SF_qDd(*((_QWORD *)WPP_GLOBAL_Control + 3), 10LL, &WPP_09cb05e91605f925bb712d8ee9f77dbd_Traceguids, a1, *v6, v8);
  }
LABEL_9:
  result = *v6;
  if ( (unsigned int)result <= v8 && (a2 == 1 || a2 == 6 || (unsigned int)result < v8 && a2 == 4) )
  {
    v26 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v26 )
      --v26;
    *(_DWORD *)(a1 + 648) = v26;
    return TcpTcbEcnProcessCwndReduction(a1);
  }
  return result;
}
