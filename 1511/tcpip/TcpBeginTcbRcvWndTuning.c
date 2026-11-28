/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C007B628
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0040AF0 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C004D810 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C0009A90 (TcpUpdateTcbEstats.c)
 *     TcpBwStartInboundEstimation @ 0x1C007B6E0 (TcpBwStartInboundEstimation.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C007B750 (TcpTcbStartFineRttEstimation.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpBwStopInboundEstimation @ 0x1C00B7BC0 (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C01227F4 (TcpTcbStopFineRttEstimation.c)
 *     Template_qbqbq @ 0x1C01273CC (Template_qbqbq.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1)
{
  ADDRESS_FAMILY v3; // r15
  int v4; // ecx
  ADDRESS_FAMILY v5; // bx
  bool v6; // r12
  __int64 v7; // rdi
  UCHAR v8; // al
  __int64 v9; // rdx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdi
  UCHAR v15; // al
  __int64 v16; // rdx
  int v17; // ebx
  UCHAR v18; // al
  __int64 v19; // rdx
  int v20; // ecx
  ADDRESS_FAMILY v21; // r15
  int v22; // ecx
  ADDRESS_FAMILY v23; // bx
  bool v24; // r12
  __int64 v25; // rdi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  int v31; // ecx
  ADDRESS_FAMILY v32; // r15
  int v33; // ecx
  ADDRESS_FAMILY v34; // bx
  bool v35; // r12
  ADDRESS_FAMILY v36; // r15
  int v37; // ecx
  ADDRESS_FAMILY v38; // bx
  bool v39; // r12
  __int64 v40; // rdi
  UCHAR v41; // al
  __int64 v42; // rdx
  int v43; // ebx
  UCHAR v44; // al
  __int64 v45; // rdx
  int v46; // ecx
  __int64 v47; // [rsp+40h] [rbp-20h] BYREF
  __int64 v48; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpTcbStartFineRttEstimation(a1) )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v3 = 23;
      v4 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v4 )
        v5 = 23;
      else
        v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v6 = v4 != 0;
      if ( !v4 )
        v3 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v7 = InetFormatSockAddrAtDispatchLevel(
             *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
             ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
             1,
             *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
             *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
             *(_WORD *)(a1 + 114));
      v47 = a1;
      v48 = 0LL;
      v8 = SOCKADDR_SIZE(v5);
      LOBYTE(v9) = v6;
      v10 = v8;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v9,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v11 = SOCKADDR_SIZE(v3);
      Template_qbqbq(v13, (unsigned int)&TCP_AUTOTUNING_FAILED_RTT_ESTIMATION, (unsigned int)&v47, v11, v12, v10, v7, 0);
    }
    return 0;
  }
  if ( !(unsigned __int8)TcpBwStartInboundEstimation(a1, 0LL) )
  {
    if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
      TcpTcbStopFineRttEstimation(a1);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v21 = 23;
      v22 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v22 )
        v23 = 23;
      else
        v23 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v24 = v22 != 0;
      if ( !v22 )
        v21 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v25 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v47 = a1;
      v48 = 0LL;
      v26 = SOCKADDR_SIZE(v23);
      LOBYTE(v27) = v24;
      v28 = v26;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v27,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v29 = SOCKADDR_SIZE(v21);
      Template_qbqbq(
        v31,
        (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
        (unsigned int)&v47,
        v29,
        v30,
        v28,
        v25,
        0);
    }
    return 0;
  }
  *(_WORD *)(a1 + 552) |= 0x200u;
  if ( (int)TcpUpdateTcbEstats(a1) < 0 )
  {
    if ( (*(_BYTE *)(a1 + 553) & 1) != 0 )
      TcpBwStopInboundEstimation(a1, 0LL);
    if ( (*(_BYTE *)(a1 + 552) & 0x40) != 0 )
      TcpTcbStopFineRttEstimation(a1);
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v32 = 23;
      v33 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v33 )
        v34 = 23;
      else
        v34 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v35 = v33 != 0;
      if ( !v33 )
        v32 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v14 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v47 = a1;
      v48 = 0LL;
      v15 = SOCKADDR_SIZE(v34);
      LOBYTE(v16) = v35;
      v17 = v15;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v16,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v18 = SOCKADDR_SIZE(v32);
      Template_qbqbq(
        v20,
        (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
        (unsigned int)&v47,
        v18,
        v19,
        v17,
        v14,
        0);
    }
    return 0;
  }
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v36 = 23;
    v37 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v37 )
      v38 = 23;
    else
      v38 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v39 = v37 != 0;
    if ( !v37 )
      v36 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v40 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v47 = a1;
    v48 = 0LL;
    v41 = SOCKADDR_SIZE(v38);
    LOBYTE(v42) = v39;
    v43 = v41;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v42,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v44 = SOCKADDR_SIZE(v36);
    Template_qbqbq(v46, (unsigned int)&TCP_AUTOTUNING_BEGIN, (unsigned int)&v47, v44, v45, v43, v40, 0);
  }
  return 1;
}
