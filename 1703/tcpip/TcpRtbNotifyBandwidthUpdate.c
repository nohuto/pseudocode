/*
 * XREFs of TcpRtbNotifyBandwidthUpdate @ 0x1C00A1C68
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00660A0 (TcpBwUpdateEre.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpTotalAvailableTcbInput @ 0x1C0001F3C (TcpTotalAvailableTcbInput.c)
 *     TcpTcbGetBestRttEstimate @ 0x1C0060A88 (TcpTcbGetBestRttEstimate.c)
 *     TcpRoundTcbRcvWnd @ 0x1C00A1F08 (TcpRoundTcbRcvWnd.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbq @ 0x1C0131938 (Template_qbqbq.c)
 */

char __fastcall TcpRtbNotifyBandwidthUpdate(__int64 a1, unsigned int a2, __int64 a3, int a4)
{
  __int64 v5; // rbx
  __int64 v7; // rax
  unsigned __int64 v8; // r8
  __int64 v9; // r10
  unsigned int v10; // r9d
  char v12; // al
  unsigned int BestRttEstimate; // eax
  unsigned __int64 v14; // r8
  char v15; // r11
  unsigned int v16; // ecx
  char v17; // al
  __int64 v18; // rax
  int v19; // edx
  __int64 v20; // rax
  unsigned int v21; // r11d
  unsigned int v22; // ecx
  __int64 v23; // rdx
  __int64 v24; // rdx
  int v25; // edi
  unsigned int v26; // eax
  unsigned int v27; // r9d
  unsigned int *v28; // r10
  unsigned __int64 v29; // rcx
  int v30; // ecx
  ADDRESS_FAMILY v31; // bp
  ADDRESS_FAMILY v32; // bx
  bool v33; // r14
  __int64 v34; // rdi
  UCHAR v35; // al
  __int64 v36; // rdx
  int v37; // ebx
  UCHAR v38; // al
  __int64 v39; // rdx
  _QWORD v40[2]; // [rsp+40h] [rbp-38h] BYREF

  v5 = a2;
  if ( !TcpRcvWndGlobals
    || (unsigned int)(*(_DWORD *)(a1 + 108) - 4) > 2
    || (*(_BYTE *)(a1 + 601) & 2) != 0 && (*(_BYTE *)(a1 + 604) & 0x20) == 0 )
  {
    return 0;
  }
  v7 = *(_QWORD *)(a1 + 688);
  v8 = *(unsigned int *)(a1 + 568);
  v40[0] = v8;
  v9 = *(_QWORD *)(v7 + 72);
  if ( *(_DWORD *)(a1 + 344) - *(_DWORD *)(a1 + 364) > 0 )
  {
    v12 = *(_BYTE *)(v9 + 24);
    if ( (v12 & 1) != 0 )
    {
      BestRttEstimate = TcpTcbGetBestRttEstimate(a1);
      v16 = a4 - *(_DWORD *)(v9 + 8);
      if ( v16 < 2 * BestRttEstimate
        || v16 < 2 * BestRttEstimate + 100000 && *(_DWORD *)(v9 + 20) <= *(_DWORD *)(v9 + 12) )
      {
        v18 = (v5 * BestRttEstimate) >> 20;
        if ( v15 == 1 || (v19 = *(_DWORD *)(a1 + 612), (v19 & 0x7000000) == 0x7000000) && (v19 & 0xE00000u) <= 0x200000 )
          v20 = 2 * v18;
        else
          v20 = (v18 >> 2) + v18;
        v21 = *(_DWORD *)(v9 + 12);
        v22 = *(_DWORD *)(v9 + 16);
        if ( v22 <= v21 >> 3 )
        {
          if ( 15 * v22 <= v21 )
            v29 = v14 >> 4;
          else
            v29 = v14 >> 1;
          v23 = v29 + v14;
        }
        else
        {
          v23 = 2 * v14;
        }
        v24 = (unsigned int)(2 * *(_DWORD *)(a1 + 164)) + v23;
        if ( v20 <= v24 )
          v20 = v24;
        v40[0] = v20;
        if ( HIDWORD(v20) || (v10 = v40[0], LODWORD(v40[0]) > 0xFFFF << *(_BYTE *)(a1 + 609)) )
          v10 = 0xFFFF << *(_BYTE *)(a1 + 609);
        v25 = *(_DWORD *)(v9 + 20);
        if ( v25 )
        {
          if ( (int)(v10 - v14) > 0 )
            *(_DWORD *)(v9 + 20) = v25 + (((v21 >> 4) * ((v10 - (unsigned int)v14) / (v10 >> 3))) >> 1);
        }
        else
        {
          *(_DWORD *)(v9 + 20) = v21 - (v21 >> 3);
        }
        goto LABEL_12;
      }
    }
    else if ( (v12 & 2) == 0 )
    {
      v40[0] = v8 - (v8 >> 5);
    }
    v10 = v40[0];
LABEL_12:
    *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 568) + *(_DWORD *)(a1 + 344);
    v17 = *(_BYTE *)(v9 + 24);
    *(_DWORD *)(v9 + 8) = a4;
    *(_DWORD *)(v9 + 16) = *(_DWORD *)(v9 + 12) >> 3;
    *(_BYTE *)(v9 + 24) = v17 & 0xFC | (2 * (v17 & 1));
    goto LABEL_6;
  }
  v10 = v40[0];
LABEL_6:
  if ( v10 != *(_DWORD *)(a1 + 568) )
  {
    v26 = TcpTotalAvailableTcbInput(a1);
    if ( v27 < v26 )
      v27 = v26;
    *(_DWORD *)(a1 + 568) = v27;
    if ( v27 < *v28 )
      v27 = *v28;
    *(_DWORD *)(a1 + 568) = v27;
    TcpRoundTcbRcvWnd();
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x100000) != 0 )
    {
      v30 = *(_DWORD *)(a1 + 116) & 0x10;
      v31 = 23;
      if ( v30 )
        v32 = 23;
      else
        v32 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v33 = v30 != 0;
      if ( !v30 )
        v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v34 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v40[0] = a1;
      v40[1] = 0LL;
      v35 = SOCKADDR_SIZE(v32);
      LOBYTE(v36) = v33;
      v37 = v35;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v36,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v38 = SOCKADDR_SIZE(v31);
      Template_qbqbq(
        *(_DWORD *)(a1 + 568),
        (unsigned int)&TCP_AUTOTUNING_CHANGE_RCV_BUFFER_SIZE,
        (unsigned int)v40,
        v38,
        v39,
        v37,
        v34,
        *(_DWORD *)(a1 + 568));
    }
  }
  return 1;
}
