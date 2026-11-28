/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C0028BF0
 * Callers:
 *     TcpDequeueTcbSend @ 0x1C00226A0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpBeginTcbSend @ 0x1C002A7B0 (TcpBeginTcbSend.c)
 *     TcpRetransmitTcbSend @ 0x1C0062D34 (TcpRetransmitTcbSend.c)
 *     TcpTailLossProbeTcbSend @ 0x1C00639E0 (TcpTailLossProbeTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C006704C (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C006D8A0 (TcpEnqueueTcbSend.c)
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0096E48 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00AFD90 (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00B0188 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     Template_pqqqqq @ 0x1C00C0A88 (Template_pqqqqq.c)
 *     DctcpEcnEchoCallback @ 0x1C00C0B40 (DctcpEcnEchoCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDd @ 0x1C011B6C0 (WPP_SF_qDd.c)
 */

int __fastcall TcpCcmNotifyEvent(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5, char a6)
{
  __int64 v7; // rax
  unsigned int v9; // r11d
  __int64 (__fastcall *v10)(); // r10
  unsigned int *v11; // rdi
  unsigned int v12; // esi
  __int64 v13; // rcx
  bool v14; // zf
  unsigned int *v15; // rdx
  unsigned int v16; // r12d
  char v17; // al
  char v18; // r9
  bool v19; // al
  int *v20; // rcx
  char v21; // r9
  unsigned int *v22; // r13
  _QWORD *v23; // r15
  unsigned int v24; // ecx
  unsigned int v25; // r10d
  unsigned __int64 v26; // rdx
  unsigned int v27; // eax
  unsigned int v28; // ecx
  int v29; // r10d
  unsigned int v30; // ecx
  unsigned int v31; // edx
  int v32; // eax
  _DWORD *v33; // r12
  int v34; // edx
  unsigned int v35; // ecx
  unsigned int *v36; // r15
  int v37; // eax
  unsigned int v38; // eax
  unsigned int v39; // eax
  int v40; // eax
  unsigned __int8 v41; // dl
  char v42; // cl
  int *v43; // rcx
  int v44; // eax
  unsigned int v45; // eax
  unsigned int v46; // edx
  __int64 v47; // rcx
  int v48; // eax
  int v49; // eax
  unsigned int v50; // edx
  char v51; // cl
  unsigned int v52; // edx
  unsigned int v53; // eax
  unsigned int v54; // ecx
  int v55; // r8d
  unsigned int v56; // ecx
  _DWORD *v57; // rcx
  unsigned int *v59; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int *v60; // [rsp+58h] [rbp-A8h]
  int v61; // [rsp+60h] [rbp-A0h]
  int v62; // [rsp+64h] [rbp-9Ch]
  unsigned int v63; // [rsp+68h] [rbp-98h]
  unsigned int v64; // [rsp+6Ch] [rbp-94h]
  unsigned int v65; // [rsp+70h] [rbp-90h]
  unsigned __int64 v66; // [rsp+78h] [rbp-88h] BYREF
  unsigned int v67; // [rsp+80h] [rbp-80h]
  int v68; // [rsp+84h] [rbp-7Ch]
  unsigned int v69; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v70; // [rsp+8Ch] [rbp-74h]
  int v71; // [rsp+90h] [rbp-70h]
  unsigned int v72; // [rsp+94h] [rbp-6Ch]
  unsigned int v73; // [rsp+98h] [rbp-68h]
  int v74; // [rsp+9Ch] [rbp-64h]
  int v75; // [rsp+A0h] [rbp-60h]
  int v76; // [rsp+A4h] [rbp-5Ch]
  int v77; // [rsp+A8h] [rbp-58h]
  int v78; // [rsp+ACh] [rbp-54h]
  int v79; // [rsp+B0h] [rbp-50h]
  int v80; // [rsp+B4h] [rbp-4Ch]
  __int64 v81; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v82; // [rsp+C0h] [rbp-40h]
  int v83; // [rsp+C8h] [rbp-38h]
  int v84; // [rsp+CCh] [rbp-34h]
  unsigned int v85; // [rsp+D0h] [rbp-30h]

  v7 = *(_BYTE *)(a1 + 600) & 7;
  v9 = a4;
  v10 = (__int64 (__fastcall *)())qword_1C01E3EE0[5 * v7];
  if ( !v10 )
    return v7;
  v11 = (unsigned int *)(a1 + 192);
  v12 = *(_DWORD *)(a1 + 192);
  if ( a2 == 3 )
  {
    v14 = (*(_DWORD *)(a1 + 116) & 0x8000000) == 0;
    v15 = (unsigned int *)(a1 + 196);
    v16 = *(_DWORD *)(a1 + 152);
    v65 = *(_DWORD *)(a1 + 196);
    v61 = *(_DWORD *)(a1 + 164);
    v71 = v61;
    v72 = *(_DWORD *)(a1 + 148);
    v62 = *(_DWORD *)(a1 + 132);
    v74 = v62;
    v70 = a3;
    v69 = a4;
    v73 = v16;
    v17 = !v14;
    v18 = (v75 ^ v17) & 1 ^ v75;
    v19 = (*(_BYTE *)(a1 + 601) & 4) != 0;
    v20 = *(int **)(a1 + 712);
    v21 = (v18 ^ (2 * v19)) & 2 ^ v18;
    LOBYTE(v75) = v21;
    if ( v20 )
    {
      v76 = *v20;
      v77 = v20[1];
      v78 = v20[2];
    }
    v59 = (unsigned int *)(a1 + 192);
    v60 = (unsigned int *)(a1 + 196);
    v22 = (unsigned int *)(a1 + 192);
    v23 = (_QWORD *)(a1 + 200);
    if ( v10 == DctcpNotifyEvent )
    {
      if ( a1 != -200 )
      {
        v24 = *(_DWORD *)(a1 + 216);
        if ( v24 > a3 || (*(_DWORD *)v23 += a3 - v24, v25 = *(_DWORD *)v23, v64 = *(_DWORD *)(a1 + 212), v25 <= v64) )
        {
          v29 = v61;
        }
        else
        {
          v26 = *(unsigned int *)(a1 + 204);
          v27 = *(_DWORD *)(a1 + 208);
          v62 -= v9;
          v63 = v27;
          v66 = v26;
          v28 = v63 + (unsigned __int16)(0xFFFF * v26 / v25) - (v63 >> 4);
          *(_DWORD *)(a1 + 208) = v28;
          if ( (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0
            && dword_1C01DE0A4 == 1
            && (!TcpipTraceFiltersExist || (v11 = (unsigned int *)(a1 + 192), (*(_WORD *)(a1 + 610) & 0x200) != 0)) )
          {
            v82 = 0LL;
            v81 = a1;
            Template_pqqqqq(
              v28 >> 4,
              (unsigned int)&TCP_DATA_TRANSFER_ECN_ALPHA,
              (unsigned int)&v81,
              a1,
              v64,
              v25,
              v66,
              v9,
              v28 >> 4);
            v15 = v60;
            v21 = v75;
            v29 = v71;
            a3 = v70;
            v9 = v69;
            v22 = v59;
            v16 = v73;
          }
          else
          {
            v29 = v61;
            v15 = (unsigned int *)(a1 + 196);
          }
          *(_DWORD *)(a1 + 212) = v62;
          *v23 = 0LL;
        }
        *(_DWORD *)(a1 + 216) = 0;
        if ( (v21 & 1) != 0 )
        {
          if ( (int)(v9 - v78) >= 0 )
          {
            *v22 = *v15;
          }
          else if ( *v22 >= a3 )
          {
            *v22 = v29 + *v22 - a3;
          }
        }
        else
        {
          v30 = *v22;
          if ( *v22 < v16 )
          {
            if ( v30 >= *v15 )
            {
              v37 = a3;
              if ( 8 * v29 < a3 )
                v37 = 8 * v29;
              if ( v29 * v37 / v30 <= 1 )
              {
                v38 = 1;
              }
              else
              {
                if ( 8 * v29 < a3 )
                  a3 = 8 * v29;
                v38 = v29 * a3 / v30;
              }
              v39 = v30 + v38;
              *v22 = v39;
              if ( v39 > v73 )
                *v59 = v73;
            }
            else
            {
              v31 = 8 * v29;
              if ( 8 * v29 < a3 )
                v32 = 8 * v29;
              else
                v32 = a3;
              if ( v30 + v32 < v16 )
              {
                if ( v31 >= a3 )
                  v31 = a3;
                v16 = v31 + v30;
              }
              *v22 = v16;
            }
          }
        }
      }
    }
    else
    {
      ((void (__fastcall *)(__int64, __int64, unsigned int *, unsigned int **))v10)(a1 + 200, 3LL, &v69, &v59);
    }
    if ( (*(_BYTE *)(a1 + 584) & 4) != 0 )
    {
      v57 = *(_DWORD **)(*(_QWORD *)(a1 + 688) + 8LL);
      if ( v12 >= v65 )
      {
        ++v57[14];
        if ( *v11 > v57[18] )
          v57[18] = *v11;
      }
      else
      {
        ++v57[15];
        if ( *v11 > v57[17] )
          v57[17] = *v11;
      }
    }
    goto LABEL_28;
  }
  if ( a2 == 5 )
  {
    v66 = __PAIR64__(a3, a4);
    v13 = a1 + 200;
    if ( v10 != DctcpNotifyEvent )
      ((void (__fastcall *)(__int64, __int64, unsigned __int64 *, _QWORD))v10)(v13, 5LL, &v66, 0LL);
  }
  else
  {
    switch ( a2 )
    {
      case 1u:
        LODWORD(v66) = *(unsigned __int8 *)(a1 + 560);
        HIDWORD(v66) = *(_DWORD *)(a1 + 164);
        v68 = *(_DWORD *)(a1 + 152);
        v67 = *(_DWORD *)(a1 + 148);
        v60 = (unsigned int *)(a1 + 196);
        v59 = (unsigned int *)(a1 + 192);
        ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(a1 + 200, a2, &v66, &v59);
        break;
      case 2u:
        v33 = (_DWORD *)(a1 + 196);
        v34 = *(_DWORD *)(a1 + 532) >> 12;
        v35 = *(_DWORD *)(a1 + 528) >> 13;
        v36 = (unsigned int *)(a1 + 192);
        HIDWORD(v66) = *(_DWORD *)(a1 + 532) >> 12;
        LODWORD(v66) = v35;
        v67 = a3;
        v59 = (unsigned int *)(a1 + 192);
        v60 = (unsigned int *)(a1 + 196);
        if ( v10 == DctcpNotifyEvent )
        {
          if ( a1 != -200 )
          {
            switch ( a2 )
            {
              case 1u:
                if ( v12 >= a3 )
                  v45 = a3;
                else
                  v45 = v12;
                v46 = 2 * v34;
                if ( v46 <= v45 >> 1 )
                {
                  if ( v12 >= a3 )
                    v50 = a3;
                  else
                    v50 = v12;
                  v46 = v50 >> 1;
                }
                *v33 = v46;
                *v59 = HIDWORD(v66);
                break;
              case 4u:
                if ( v35 == 3 )
                {
                  v52 = v69;
                  if ( (v73 & 1) != 0 && v69 && v12 < v76 - v74 )
                  {
                    *v11 = v76 - v74;
                    v33 = v60;
                    v36 = v59;
                    v52 = v69;
                    a3 = v67;
                  }
                  if ( (int)(a3 - v71) > 0 )
                  {
                    if ( v72 <= 0xA )
                      goto LABEL_94;
                    v56 = v52;
                    if ( *v36 < v52 )
                      v56 = *v36;
                    if ( v56 >> 1 >= v72 * v68 )
                    {
LABEL_94:
                      v53 = *v36;
                      if ( *v36 >= v52 )
                        v54 = v52;
                      else
                        v54 = *v36;
                      v55 = v72 * v68;
                      if ( v72 * v68 <= v54 >> 1 )
                      {
                        if ( v53 >= v52 )
                          v53 = v52;
                        v55 = v53 >> 1;
                      }
                      *v33 = v55;
                    }
                    else
                    {
                      *v33 = 10 * v68;
                    }
                    *v59 = *v60;
                    v36 = v59;
                  }
                  *v36 += 3 * v68;
                }
                else if ( v35 > 3 && (v73 & 2) == 0 )
                {
                  *v11 += v68 * v34;
                }
                break;
              case 6u:
                DctcpEcnEchoCallback(a1 + 200, &v66, &v59);
                break;
              case 7u:
                if ( (_BYTE)v35 )
                {
                  *v33 = a3;
                  *v59 = v70 * HIDWORD(v66);
                }
                else if ( v69 > 1 )
                {
                  *v11 = 3 * v34;
                }
                break;
            }
          }
        }
        else
        {
          ((void (__fastcall *)(__int64, _QWORD, unsigned __int64 *, unsigned int **))v10)(a1 + 200, a2, &v66, &v59);
        }
        break;
      case 4u:
        v41 = *(_BYTE *)(a1 + 160);
        if ( v41 == 3 )
        {
          v51 = ((v77 | 1) ^ (2 * ((*(_BYTE *)(a1 + 601) & 4) != 0))) & 2 ^ (v77 | 1);
          v78 = *(_DWORD *)(a1 + 124);
          v44 = *(_DWORD *)(a1 + 132);
          LOBYTE(v77) = v51;
        }
        else
        {
          v42 = (v77 ^ ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0)) & 1 ^ v77;
          LOBYTE(v77) = (v42 ^ (2 * ((*(_BYTE *)(a1 + 601) & 4) != 0))) & 2 ^ v42;
          v43 = *(int **)(a1 + 712);
          if ( !v43 )
            goto LABEL_65;
          v78 = *v43;
          v79 = v43[1];
          v44 = v43[2];
        }
        v80 = v44;
LABEL_65:
        v69 = v41;
        v76 = *(unsigned __int16 *)(a1 + 590);
        v71 = *(_DWORD *)(a1 + 124);
        v72 = *(_DWORD *)(a1 + 164);
        v74 = *(_DWORD *)(a1 + 152);
        v73 = *(_DWORD *)(a1 + 148);
        v75 = *(_DWORD *)(a1 + 620);
        v60 = (unsigned int *)(a1 + 196);
        v70 = a3;
        v59 = v11;
        ((void (__fastcall *)(__int64, _QWORD, unsigned int *, unsigned int **))v10)(a1 + 200, a2, &v69, &v59);
        break;
      case 6u:
        LODWORD(v81) = *(_DWORD *)(a1 + 124);
        HIDWORD(v81) = *(_DWORD *)(a1 + 132);
        LODWORD(v82) = *(_DWORD *)(a1 + 164);
        v83 = *(_DWORD *)(a1 + 152);
        HIDWORD(v82) = *(_DWORD *)(a1 + 148);
        v84 = *(unsigned __int16 *)(a1 + 590);
        v60 = (unsigned int *)(a1 + 196);
        v85 = a3;
        v59 = (unsigned int *)(a1 + 192);
        ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, a2, &v81, &v59);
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
        break;
      case 7u:
        v47 = *(_QWORD *)(a1 + 712);
        LOBYTE(v81) = a6;
        v48 = *(_DWORD *)(a1 + 164);
        v83 = 3 - ((*(unsigned __int16 *)(a1 + 120) >> 9) & 3);
        HIDWORD(v81) = v48;
        if ( v47 )
        {
          LODWORD(v82) = *(_DWORD *)(v47 + 12);
          v49 = *(_DWORD *)(v47 + 16);
        }
        else
        {
          v49 = *(_DWORD *)(a1 + 196);
          LODWORD(v82) = v49;
        }
        HIDWORD(v82) = v49;
        v84 = *(unsigned __int16 *)(a1 + 590);
        v59 = v11;
        v60 = (unsigned int *)(a1 + 196);
        ((void (__fastcall *)(__int64, _QWORD, __int64 *, unsigned int **))v10)(a1 + 200, a2, &v81, &v59);
        break;
      case 8u:
        ((void (__fastcall *)(__int64, _QWORD, _QWORD, unsigned int **))v10)(a1 + 200, a2, 0LL, &v59);
        break;
      default:
        break;
    }
  }
LABEL_28:
  LODWORD(v7) = *v11;
  if ( *v11 <= v12 && (a2 == 1 || a2 == 6 || (unsigned int)v7 < v12 && a2 == 4) )
  {
    v40 = *(_DWORD *)(a1 + 132);
    if ( *(_DWORD *)(a1 + 124) != v40 )
      --v40;
    *(_DWORD *)(a1 + 620) = v40;
    LODWORD(v7) = *(_DWORD *)(a1 + 612);
    if ( (v7 & 0x4000) != 0 )
    {
      LODWORD(v7) = v7 | 0x10000;
      *(_DWORD *)(a1 + 612) = v7;
    }
  }
  return v7;
}
