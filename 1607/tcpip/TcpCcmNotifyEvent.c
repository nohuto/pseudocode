/*
 * XREFs of TcpCcmNotifyEvent @ 0x1C00415D0
 * Callers:
 *     TcpTcbProcessDuplicateAcknowledgement @ 0x1C0002BA0 (TcpTcbProcessDuplicateAcknowledgement.c)
 *     TcpRetransmitTcbSend @ 0x1C0005B44 (TcpRetransmitTcbSend.c)
 *     TcpTcbProcessCarefulCumulativeAcknowledgement @ 0x1C000CB40 (TcpTcbProcessCarefulCumulativeAcknowledgement.c)
 *     TcpTcbCarefulDatagram @ 0x1C000D4F0 (TcpTcbCarefulDatagram.c)
 *     TcpEnqueueTcbSend @ 0x1C003C210 (TcpEnqueueTcbSend.c)
 *     TcpBeginTcbSend @ 0x1C003CFC0 (TcpBeginTcbSend.c)
 *     TcpDequeueTcbSend @ 0x1C00404C0 (TcpDequeueTcbSend.c)
 *     TcpTcbFastDatagram @ 0x1C0043190 (TcpTcbFastDatagram.c)
 *     TcpContinueSpuriousRtoDetection @ 0x1C00BCC9C (TcpContinueSpuriousRtoDetection.c)
 *     TcpTerminateSpuriousRtoDetection @ 0x1C00BD008 (TcpTerminateSpuriousRtoDetection.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_qDD @ 0x1C017A4D8 (WPP_SF_qDD_ea_1C017A4D8.c)
 */

int __fastcall TcpCcmNotifyEvent(__int64 a1, unsigned int a2, int a3, int a4, __int64 a5, char a6)
{
  __int64 v8; // rax
  void (__fastcall *v9)(__int64, _QWORD, int *, __int64 *); // r10
  unsigned int *v10; // rsi
  unsigned int v11; // r14d
  int *v12; // r8
  bool v13; // r15
  char v14; // cl
  int *v15; // rcx
  _DWORD *v16; // rcx
  unsigned __int8 v17; // dl
  char v18; // cl
  int v19; // eax
  char v20; // cl
  int *v21; // rcx
  __int64 *v22; // r9
  int v23; // ecx
  int v24; // eax
  __int64 v25; // rcx
  int v26; // eax
  int v27; // eax
  __int64 v29; // [rsp+38h] [rbp-39h] BYREF
  __int64 v30; // [rsp+40h] [rbp-31h]
  int v31; // [rsp+48h] [rbp-29h] BYREF
  int v32; // [rsp+4Ch] [rbp-25h]
  int v33; // [rsp+50h] [rbp-21h]
  int v34; // [rsp+54h] [rbp-1Dh]
  int v35; // [rsp+58h] [rbp-19h]
  int v36; // [rsp+5Ch] [rbp-15h]
  int v37; // [rsp+60h] [rbp-11h]
  int v38; // [rsp+64h] [rbp-Dh]
  int v39; // [rsp+68h] [rbp-9h]
  int v40; // [rsp+6Ch] [rbp-5h]
  int v41; // [rsp+70h] [rbp-1h]
  int v42; // [rsp+74h] [rbp+3h]

  v8 = *(_BYTE *)(a1 + 575) & 7;
  v9 = (void (__fastcall *)(__int64, _QWORD, int *, __int64 *))qword_1C01CEE80[5 * v8];
  if ( v9 )
  {
    v10 = (unsigned int *)(a1 + 192);
    v11 = *(_DWORD *)(a1 + 192);
    switch ( a2 )
    {
      case 1u:
        v12 = &v31;
        v31 = *(unsigned __int8 *)(a1 + 536);
        v32 = *(_DWORD *)(a1 + 164);
        v34 = *(_DWORD *)(a1 + 152);
        v33 = *(_DWORD *)(a1 + 148);
        v30 = a1 + 196;
        v29 = a1 + 192;
        goto LABEL_30;
      case 2u:
        v32 = *(_DWORD *)(a1 + 508) >> 10;
        v31 = *(_DWORD *)(a1 + 504) >> 10;
        v33 = a3;
        v12 = &v31;
        v30 = a1 + 196;
        v29 = a1 + 192;
        goto LABEL_30;
      case 3u:
        v32 = a3;
        v13 = v11 < *(_DWORD *)(a1 + 196);
        v31 = a4;
        v33 = *(_DWORD *)(a1 + 164);
        v35 = *(_DWORD *)(a1 + 152);
        v34 = *(_DWORD *)(a1 + 148);
        v36 = *(_DWORD *)(a1 + 132);
        v14 = (v37 ^ ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0)) & 1 ^ v37;
        LOBYTE(v37) = (v14 ^ (2 * ((*(_BYTE *)(a1 + 576) & 4) != 0))) & 2 ^ v14;
        v15 = *(int **)(a1 + 688);
        if ( v15 )
        {
          v38 = *v15;
          v39 = v15[1];
          v40 = v15[2];
        }
        v30 = a1 + 196;
        v29 = a1 + 192;
        v9(a1 + 200, a2, &v31, &v29);
        if ( (*(_BYTE *)(a1 + 560) & 4) != 0 )
        {
          v16 = *(_DWORD **)(*(_QWORD *)(a1 + 664) + 8LL);
          if ( v13 )
          {
            ++v16[15];
            if ( *v10 > v16[17] )
              v16[17] = *v10;
          }
          else
          {
            ++v16[14];
            if ( *v10 > v16[18] )
              v16[18] = *v10;
          }
        }
        goto LABEL_32;
      case 4u:
        v17 = *(_BYTE *)(a1 + 160);
        if ( v17 == 3 )
        {
          v18 = ((v39 | 1) ^ (2 * ((*(_BYTE *)(a1 + 576) & 4) != 0))) & 2 ^ (v39 | 1);
          v40 = *(_DWORD *)(a1 + 124);
          v19 = *(_DWORD *)(a1 + 132);
          LOBYTE(v39) = v18;
        }
        else
        {
          v20 = (v39 ^ ((*(_DWORD *)(a1 + 116) & 0x8000000) != 0)) & 1 ^ v39;
          LOBYTE(v39) = (v20 ^ (2 * ((*(_BYTE *)(a1 + 576) & 4) != 0))) & 2 ^ v20;
          v21 = *(int **)(a1 + 688);
          if ( !v21 )
            goto LABEL_17;
          v40 = *v21;
          v41 = v21[1];
          v19 = v21[2];
        }
        v42 = v19;
LABEL_17:
        v31 = v17;
        v38 = *(unsigned __int16 *)(a1 + 566);
        v33 = *(_DWORD *)(a1 + 124);
        v34 = *(_DWORD *)(a1 + 164);
        v36 = *(_DWORD *)(a1 + 152);
        v35 = *(_DWORD *)(a1 + 148);
        v37 = *(_DWORD *)(a1 + 596);
        v32 = a3;
        v12 = &v31;
        v30 = a1 + 196;
        v29 = a1 + 192;
LABEL_30:
        v22 = &v29;
LABEL_31:
        v9(a1 + 200, a2, v12, v22);
LABEL_32:
        LODWORD(v8) = *v10;
        if ( *v10 <= v11 && (a2 == 1 || a2 == 6 || (unsigned int)v8 < v11 && a2 == 4) )
        {
          v27 = *(_DWORD *)(a1 + 132);
          if ( *(_DWORD *)(a1 + 124) != v27 )
            --v27;
          *(_DWORD *)(a1 + 596) = v27;
          LODWORD(v8) = *(_DWORD *)(a1 + 588);
          if ( (v8 & 0x8000) != 0 )
          {
            LODWORD(v8) = v8 | 0x20000;
            *(_DWORD *)(a1 + 588) = v8;
          }
        }
        break;
      case 5u:
        v31 = a4;
        v22 = 0LL;
        v32 = a3;
        v12 = &v31;
        goto LABEL_31;
      case 6u:
        v31 = *(_DWORD *)(a1 + 124);
        v32 = *(_DWORD *)(a1 + 132);
        v33 = *(_DWORD *)(a1 + 164);
        v35 = *(_DWORD *)(a1 + 152);
        v34 = *(_DWORD *)(a1 + 148);
        v36 = *(unsigned __int16 *)(a1 + 566);
        v30 = a1 + 196;
        v37 = a3;
        v29 = a1 + 192;
        v9(a1 + 200, a2, &v31, &v29);
        if ( *v10 > v11
          && WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
          && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 3u
          && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
        {
          WPP_SF_qDD(
            *((_QWORD *)WPP_GLOBAL_Control + 3),
            10LL,
            &WPP_b81da95bab703e9640fd593d305ce13c_Traceguids,
            a1,
            *v10,
            v11);
        }
        goto LABEL_32;
      case 7u:
        v23 = *(unsigned __int16 *)(a1 + 120) >> 9;
        LOBYTE(v31) = a6;
        v24 = 3 - (v23 & 3);
        v25 = *(_QWORD *)(a1 + 688);
        v35 = v24;
        v32 = *(_DWORD *)(a1 + 164);
        if ( v25 )
        {
          v33 = *(_DWORD *)(v25 + 12);
          v26 = *(_DWORD *)(v25 + 16);
        }
        else
        {
          v26 = *(_DWORD *)(a1 + 196);
          v33 = v26;
        }
        v34 = v26;
        v12 = &v31;
        v36 = *(unsigned __int16 *)(a1 + 566);
        v30 = a1 + 196;
        v29 = a1 + 192;
        goto LABEL_30;
      case 8u:
        v12 = 0LL;
        goto LABEL_30;
      default:
        goto LABEL_32;
    }
  }
  return v8;
}
