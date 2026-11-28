/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C00530E0
 * Callers:
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C002DDA4 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C002DFE8 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpTailLossProbeTcbSend @ 0x1C002F094 (TcpTailLossProbeTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C002F9FC (TcpRetransmitTcbSend.c)
 *     TcpEnqueueTcbSend @ 0x1C004F9C0 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C0051570 (TcpBeginTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpDequeueTcbSend @ 0x1C0059550 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C009DCCC (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C009E058 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     DctcpDupAckCallback @ 0x1C00A77BC (DctcpDupAckCallback.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     McTemplateK0pqqqqq @ 0x1C00BB538 (McTemplateK0pqqqqq.c)
 *     DctcpEcnEchoCallback @ 0x1C00BB5E8 (DctcpEcnEchoCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C018ED7C (WPP_SF_qDd_ea_1C018ED7C.c)
 */

int __fastcall TcpCcmNotifyEvent(__int64 a1, __int64 a2, unsigned int a3, int a4, __int64 a5, char a6)
{
  unsigned int v6; // r14d
  __int64 v7; // rax
  int v9; // r11d
  __int64 (__fastcall *v10)(); // r10
  unsigned int *v11; // rdi
  unsigned int v12; // esi
  int *v13; // rdx
  unsigned int *v14; // rcx
  unsigned int v15; // r13d
  unsigned __int8 v16; // al
  bool v17; // r9
  char v18; // r9
  unsigned int *v19; // r12
  unsigned int *v20; // r15
  unsigned int v21; // edx
  unsigned int v22; // eax
  unsigned int v23; // edx
  unsigned int v24; // eax
  unsigned __int64 v25; // rdx
  unsigned int v26; // ecx
  unsigned int v27; // ecx
  int v28; // edx
  unsigned int v29; // r9d
  unsigned int v30; // edx
  unsigned int v31; // eax
  __int64 v32; // rcx
  _DWORD *v33; // r8
  unsigned int *v34; // r13
  unsigned int v35; // r9d
  unsigned int v36; // r10d
  int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  _DWORD *v40; // rcx
  unsigned __int8 v41; // dl
  char v42; // al
  int *v43; // rcx
  int v44; // eax
  int v45; // eax
  unsigned int v46; // eax
  unsigned int v47; // r9d
  unsigned int v48; // r9d
  char v49; // al
  char v50; // cl
  __int64 v51; // rcx
  int v52; // eax
  int v53; // eax
  __int64 v54; // rdx
  int v56; // [rsp+50h] [rbp-B0h]
  unsigned int *v57; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int *v58; // [rsp+60h] [rbp-A0h]
  int v59; // [rsp+68h] [rbp-98h]
  unsigned int v60; // [rsp+6Ch] [rbp-94h]
  unsigned int v61; // [rsp+70h] [rbp-90h]
  _DWORD v62[2]; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v63; // [rsp+80h] [rbp-80h]
  unsigned __int64 v64; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v65; // [rsp+90h] [rbp-70h]
  int v66; // [rsp+94h] [rbp-6Ch]
  __int64 v67; // [rsp+98h] [rbp-68h] BYREF
  __int64 v68; // [rsp+A0h] [rbp-60h]
  int v69; // [rsp+A8h] [rbp-58h]
  int v70; // [rsp+ACh] [rbp-54h]
  unsigned int v71; // [rsp+B0h] [rbp-50h]
  int v72; // [rsp+B8h] [rbp-48h] BYREF
  unsigned int v73; // [rsp+BCh] [rbp-44h]
  int v74; // [rsp+C0h] [rbp-40h]
  int v75; // [rsp+C4h] [rbp-3Ch]
  unsigned int v76; // [rsp+C8h] [rbp-38h]
  int v77; // [rsp+CCh] [rbp-34h]
  int v78; // [rsp+D0h] [rbp-30h]
  int v79; // [rsp+D4h] [rbp-2Ch]
  int v80; // [rsp+D8h] [rbp-28h]
  int v81; // [rsp+DCh] [rbp-24h]
  int v82; // [rsp+E0h] [rbp-20h]
  int v83; // [rsp+E4h] [rbp-1Ch]

  v6 = a2;
  v7 = *(_BYTE *)(a1 + 600) & 7;
  v9 = a4;
  v10 = (__int64 (__fastcall *)())qword_1C01F5E80[5 * v7];
  if ( !v10 )
    return v7;
  v11 = (unsigned int *)(a1 + 192);
  v12 = *(_DWORD *)(a1 + 192);
  if ( (_DWORD)a2 == 5 )
  {
    v62[0] = a4;
    v62[1] = a3;
    v32 = a1 + 200;
    if ( v10 != DctcpNotifyEvent )
    {
      v33 = v62;
      a2 = 5LL;
LABEL_31:
      ((void (__fastcall *)(__int64, __int64, _DWORD *))v10)(v32, a2, v33);
    }
    goto LABEL_24;
  }
  if ( (_DWORD)a2 == 3 )
  {
    v13 = *(int **)(a1 + 712);
    v14 = (unsigned int *)(a1 + 196);
    v15 = *(_DWORD *)(a1 + 152);
    v62[0] = *(_DWORD *)(a1 + 196);
    v56 = *(_DWORD *)(a1 + 164);
    v74 = v56;
    v75 = *(_DWORD *)(a1 + 148);
    v59 = *(_DWORD *)(a1 + 132);
    v77 = v59;
    v16 = *(_BYTE *)(a1 + 601);
    v72 = a4;
    v17 = (*(_DWORD *)(a1 + 116) & 0x8000000) != 0;
    v73 = a3;
    v76 = v15;
    v18 = v78 & 0xFC | (v16 >> 1) & 2 | v17;
    LOBYTE(v78) = v18;
    if ( v13 )
    {
      v79 = *v13;
      v80 = v13[1];
      v81 = v13[2];
    }
    v57 = (unsigned int *)(a1 + 192);
    v58 = (unsigned int *)(a1 + 196);
    v19 = (unsigned int *)(a1 + 192);
    v20 = (unsigned int *)(a1 + 200);
    if ( v10 == DctcpNotifyEvent )
    {
      if ( a1 != -200 )
      {
        v21 = *(_DWORD *)(a1 + 216);
        if ( v21 > a3
          || (v22 = a3 - v21, v23 = *(_DWORD *)(a1 + 212), *v20 += v22, v24 = *v20, v60 = v24, v63 = v23, v24 <= v23) )
        {
          v28 = v56;
LABEL_13:
          *(_DWORD *)(a1 + 216) = 0;
          if ( (v18 & 1) != 0 )
          {
            if ( v9 - v81 >= 0 )
            {
              *v19 = *v14;
            }
            else if ( *v19 >= a3 )
            {
              *v19 = v28 + *v19 - a3;
            }
          }
          else
          {
            v29 = *v19;
            if ( *v19 < v15 )
            {
              if ( v29 >= *v14 )
              {
                v36 = 8 * v56;
                if ( 8 * v56 < a3 )
                  v37 = 8 * v56;
                else
                  v37 = a3;
                if ( v56 * v37 / v29 <= 1 )
                {
                  v38 = 1;
                }
                else
                {
                  if ( v36 >= a3 )
                    v36 = a3;
                  v38 = v56 * v36 / v29;
                }
                v39 = v29 + v38;
                *v19 = v39;
                if ( v39 > v76 )
                  *v57 = v76;
              }
              else
              {
                v30 = 8 * v28;
                if ( v30 < a3 )
                  v31 = v30;
                else
                  v31 = a3;
                if ( v29 + v31 < v15 )
                {
                  if ( v30 >= a3 )
                    v30 = a3;
                  v15 = v30 + v29;
                }
                *v19 = v15;
              }
            }
          }
          goto LABEL_23;
        }
        v25 = *(unsigned int *)(a1 + 204);
        v26 = *(_DWORD *)(a1 + 208);
        v59 -= v9;
        v61 = v26;
        v64 = v25;
        v27 = v61 + (unsigned __int16)(0xFFFF * v25 / v24) - (v61 >> 4);
        *(_DWORD *)(a1 + 208) = v27;
        if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
        {
          v54 = a1;
          if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 )
          {
            if ( !TcpipTraceFiltersExist )
            {
LABEL_111:
              v68 = 0LL;
              v67 = v54;
              McTemplateK0pqqqqq(
                (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
                (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
                (unsigned int)&v67,
                v54,
                v63,
                v60,
                v64,
                v9,
                v27 >> 4);
              v28 = v74;
              v14 = v58;
              v19 = v57;
              v18 = v78;
              v15 = v76;
              a3 = v73;
              v9 = v72;
              v56 = v74;
              goto LABEL_12;
            }
            if ( (*(_WORD *)(a1 + 610) & 0x200) != 0 )
            {
              v54 = a1;
              goto LABEL_111;
            }
          }
        }
        v28 = v56;
        v14 = (unsigned int *)(a1 + 196);
LABEL_12:
        *(_DWORD *)(a1 + 212) = v59;
        *(_QWORD *)v20 = 0LL;
        goto LABEL_13;
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int64, int *, unsigned int **))v10)(a1 + 200, 3LL, &v72, &v57);
    }
LABEL_23:
    if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
    {
      v40 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 8LL);
      if ( v12 >= v62[0] )
      {
        ++v40[14];
        if ( *v11 > v40[18] )
          v40[18] = *v11;
      }
      else
      {
        ++v40[15];
        if ( *v11 > v40[17] )
          v40[17] = *v11;
      }
    }
    goto LABEL_24;
  }
  switch ( (int)a2 )
  {
    case 1:
      LODWORD(v64) = *(unsigned __int8 *)(a1 + 560);
      HIDWORD(v64) = *(_DWORD *)(a1 + 164);
      v66 = *(_DWORD *)(a1 + 152);
      v65 = *(_DWORD *)(a1 + 148);
      v58 = (unsigned int *)(a1 + 196);
      v57 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(
        a1 + 200,
        (unsigned int)a2,
        &v64,
        &v57);
      goto LABEL_24;
    case 2:
      v34 = (unsigned int *)(a1 + 196);
      v35 = *(_DWORD *)(a1 + 532) >> 12;
      v64 = __PAIR64__(v35, *(_DWORD *)(a1 + 528) >> 13);
      v65 = a3;
      v57 = (unsigned int *)(a1 + 192);
      v58 = (unsigned int *)(a1 + 196);
      if ( v10 == DctcpNotifyEvent )
      {
        if ( a1 != -200 )
        {
          switch ( (_DWORD)a2 )
          {
            case 1:
              if ( v12 >= a3 )
                v46 = a3;
              else
                v46 = v12;
              v47 = 2 * v35;
              if ( v47 <= v46 >> 1 )
              {
                if ( v12 >= a3 )
                  v48 = a3;
                else
                  v48 = v12;
                v47 = v48 >> 1;
              }
              *v34 = v47;
              *v57 = HIDWORD(v64);
              break;
            case 4:
              DctcpDupAckCallback((unsigned int)(a2 - 4), &v64, &v57);
              break;
            case 6:
              DctcpEcnEchoCallback(a1 + 200, &v64, &v57);
              break;
            case 7:
              if ( (_BYTE)v64 )
              {
                *v34 = a3;
                *v57 = HIDWORD(v64) * HIDWORD(v67);
              }
              else if ( (unsigned int)v67 > 1 )
              {
                *v11 = 3 * v35;
              }
              break;
          }
        }
      }
      else
      {
        ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(
          a1 + 200,
          (unsigned int)a2,
          &v64,
          &v57);
      }
      goto LABEL_24;
    case 4:
      v41 = *(_BYTE *)(a1 + 160);
      if ( v41 == 3 )
      {
        if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
          v49 = 2;
        else
          v49 = 0;
        v50 = v49 | v80 & 0xFC | 1;
        v81 = *(_DWORD *)(a1 + 124);
        v44 = *(_DWORD *)(a1 + 132);
        LOBYTE(v80) = v50;
        goto LABEL_66;
      }
      if ( (*(_BYTE *)(a1 + 601) & 4) != 0 )
        v42 = 2;
      else
        v42 = 0;
      LOBYTE(v80) = v42 | ((v80 ^ (*(_DWORD *)(a1 + 116) >> 27)) & 1 ^ v80) & 0xFD;
      v43 = *(int **)(a1 + 712);
      if ( v43 )
      {
        v81 = *v43;
        v82 = v43[1];
        v44 = v43[2];
LABEL_66:
        v83 = v44;
      }
      v72 = v41;
      v79 = *(unsigned __int16 *)(a1 + 590);
      v74 = *(_DWORD *)(a1 + 124);
      v75 = *(_DWORD *)(a1 + 164);
      v77 = *(_DWORD *)(a1 + 152);
      v76 = *(_DWORD *)(a1 + 148);
      v78 = *(_DWORD *)(a1 + 620);
      v58 = (unsigned int *)(a1 + 196);
      v73 = a3;
      v57 = v11;
      ((void (__fastcall *)(__int64, _QWORD, int *, unsigned int **))v10)(a1 + 200, v6, &v72, &v57);
LABEL_24:
      LODWORD(v7) = *v11;
      if ( *v11 <= v12 && (v6 == 1 || v6 == 6 || (unsigned int)v7 < v12 && v6 == 4) )
      {
        v45 = *(_DWORD *)(a1 + 132);
        if ( *(_DWORD *)(a1 + 124) != v45 )
          --v45;
        *(_DWORD *)(a1 + 620) = v45;
        LODWORD(v7) = *(_DWORD *)(a1 + 612);
        if ( (v7 & 0x4000) != 0 )
        {
          LODWORD(v7) = v7 | 0x10000;
          *(_DWORD *)(a1 + 612) = v7;
        }
      }
      return v7;
    case 6:
      LODWORD(v67) = *(_DWORD *)(a1 + 124);
      HIDWORD(v67) = *(_DWORD *)(a1 + 132);
      LODWORD(v68) = *(_DWORD *)(a1 + 164);
      v69 = *(_DWORD *)(a1 + 152);
      HIDWORD(v68) = *(_DWORD *)(a1 + 148);
      v70 = *(unsigned __int16 *)(a1 + 590);
      v58 = (unsigned int *)(a1 + 196);
      v71 = a3;
      v57 = (unsigned int *)(a1 + 192);
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, (unsigned int)a2, &v67, &v57);
      if ( *v11 > v12
        && WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
      {
        WPP_SF_qDd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          10LL,
          &WPP_b81da95bab703e9640fd593d305ce13c_Traceguids,
          a1,
          *v11,
          v12);
      }
      goto LABEL_24;
    case 7:
      v51 = *(_QWORD *)(a1 + 712);
      LOBYTE(v67) = a6;
      v52 = *(_DWORD *)(a1 + 164);
      v69 = 3 - ((*(unsigned __int16 *)(a1 + 120) >> 9) & 3);
      HIDWORD(v67) = v52;
      if ( v51 )
      {
        LODWORD(v68) = *(_DWORD *)(v51 + 12);
        v53 = *(_DWORD *)(v51 + 16);
      }
      else
      {
        v53 = *(_DWORD *)(a1 + 196);
        LODWORD(v68) = v53;
      }
      HIDWORD(v68) = v53;
      v70 = *(unsigned __int16 *)(a1 + 590);
      v57 = v11;
      v58 = (unsigned int *)(a1 + 196);
      ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, (unsigned int)a2, &v67, &v57);
      goto LABEL_24;
    case 8:
      v32 = a1 + 200;
      v33 = 0LL;
      a2 = (unsigned int)a2;
      goto LABEL_31;
    default:
      goto LABEL_24;
  }
}
