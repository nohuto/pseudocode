/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C00AC298
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C00252D0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C0068EE0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C004E3A4 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C00AC38C (TcpTcbStartFineRttEstimation.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128118 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C0128344 (TcpBwStopInboundEstimation.c)
 *     Template_qbqbq @ 0x1C0131938 (Template_qbqbq.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1, int a2)
{
  __int64 v4; // rcx
  char v5; // al
  int v7; // ecx
  ADDRESS_FAMILY v8; // r14
  ADDRESS_FAMILY v9; // bx
  bool v10; // r15
  __int64 v11; // rdi
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ebx
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rdi
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // ebx
  UCHAR v22; // al
  __int64 v23; // rdx
  int v24; // ecx
  int v25; // ecx
  ADDRESS_FAMILY v26; // r14
  ADDRESS_FAMILY v27; // bx
  bool v28; // r15
  __int64 v29; // rdi
  UCHAR v30; // al
  __int64 v31; // rdx
  int v32; // ebx
  UCHAR v33; // al
  __int64 v34; // rdx
  int v35; // ecx
  int v36; // ecx
  ADDRESS_FAMILY v37; // r14
  ADDRESS_FAMILY v38; // bx
  bool v39; // r15
  int v40; // ecx
  ADDRESS_FAMILY v41; // r14
  ADDRESS_FAMILY v42; // bx
  bool v43; // r15
  __int64 v44; // rdi
  UCHAR v45; // al
  __int64 v46; // rdx
  int v47; // ebx
  UCHAR v48; // al
  __int64 v49; // rdx
  int v50; // ecx
  __int64 v51; // [rsp+40h] [rbp-20h] BYREF
  __int64 v52; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpTcbStartFineRttEstimation() )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v7 = *(_DWORD *)(a1 + 116) & 0x10;
      v8 = 23;
      if ( v7 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v10 = v7 != 0;
      if ( !v7 )
        v8 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v11 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v51 = a1;
      v52 = 0LL;
      v12 = SOCKADDR_SIZE(v9);
      LOBYTE(v13) = v10;
      v14 = v12;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v13,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v15 = SOCKADDR_SIZE(v8);
      Template_qbqbq(
        v17,
        (unsigned int)&TCP_AUTOTUNING_FAILED_RTT_ESTIMATION,
        (unsigned int)&v51,
        v15,
        v16,
        v14,
        v11,
        0);
    }
    return 0;
  }
  if ( !TcpBwStartInboundEstimation(a1, 0) )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
      TcpTcbStopFineRttEstimation(a1);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v25 = *(_DWORD *)(a1 + 116) & 0x10;
      v26 = 23;
      if ( v25 )
        v27 = 23;
      else
        v27 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v28 = v25 != 0;
      if ( !v25 )
        v26 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v29 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v51 = a1;
      v52 = 0LL;
      v30 = SOCKADDR_SIZE(v27);
      LOBYTE(v31) = v28;
      v32 = v30;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v31,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v33 = SOCKADDR_SIZE(v26);
      Template_qbqbq(
        v35,
        (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
        (unsigned int)&v51,
        v33,
        v34,
        v32,
        v29,
        0);
    }
    return 0;
  }
  *(_WORD *)(a1 + 584) |= 0x200u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
      TcpBwStopInboundEstimation(a1, 0LL);
    if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
      TcpTcbStopFineRttEstimation(a1);
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v36 = *(_DWORD *)(a1 + 116) & 0x10;
      v37 = 23;
      if ( v36 )
        v38 = 23;
      else
        v38 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v39 = v36 != 0;
      if ( !v36 )
        v37 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v18 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v51 = a1;
      v52 = 0LL;
      v19 = SOCKADDR_SIZE(v38);
      LOBYTE(v20) = v39;
      v21 = v19;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v20,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v22 = SOCKADDR_SIZE(v37);
      Template_qbqbq(
        v24,
        (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
        (unsigned int)&v51,
        v22,
        v23,
        v21,
        v18,
        0);
    }
    return 0;
  }
  v4 = *(_QWORD *)(*(_QWORD *)(a1 + 688) + 72LL);
  *(_DWORD *)(a1 + 364) = *(_DWORD *)(a1 + 344) + *(_DWORD *)(a1 + 568);
  v5 = *(_BYTE *)(v4 + 24);
  *(_DWORD *)(v4 + 12) = 0;
  *(_DWORD *)(v4 + 16) = 0;
  *(_DWORD *)(v4 + 20) = 0;
  *(_BYTE *)(v4 + 24) = v5 & 0xFC | 2;
  *(_DWORD *)(v4 + 8) = a2;
  if ( dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v40 = *(_DWORD *)(a1 + 116) & 0x10;
    v41 = 23;
    if ( v40 )
      v42 = 23;
    else
      v42 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v43 = v40 != 0;
    if ( !v40 )
      v41 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v44 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            (*(_DWORD *)(a1 + 116) & 0x10) != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v51 = a1;
    v52 = 0LL;
    v45 = SOCKADDR_SIZE(v42);
    LOBYTE(v46) = v43;
    v47 = v45;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v46,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v48 = SOCKADDR_SIZE(v41);
    Template_qbqbq(v50, (unsigned int)&TCP_AUTOTUNING_BEGIN, (unsigned int)&v51, v48, v49, v47, v44, 0);
  }
  return 1;
}
