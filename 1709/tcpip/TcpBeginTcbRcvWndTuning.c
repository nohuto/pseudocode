/*
 * XREFs of TcpBeginTcbRcvWndTuning @ 0x1C00A170C
 * Callers:
 *     TcpTcbFastDatagram @ 0x1C0055530 (TcpTcbFastDatagram.c)
 *     TcpTcbCarefulDatagram @ 0x1C005E0E0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpBwStartInboundEstimation @ 0x1C00688AC (TcpBwStartInboundEstimation.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     TcpTcbStartFineRttEstimation @ 0x1C00A1800 (TcpTcbStartFineRttEstimation.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C012D624 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C012D900 (TcpBwStopInboundEstimation.c)
 *     McTemplateK0qbqbq @ 0x1C0137CBC (McTemplateK0qbqbq.c)
 */

char __fastcall TcpBeginTcbRcvWndTuning(__int64 a1, int a2)
{
  __int64 v4; // rcx
  char v5; // al
  ADDRESS_FAMILY v7; // r14
  int v8; // r15d
  ADDRESS_FAMILY v9; // bx
  __int64 v10; // rdi
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ebx
  UCHAR v14; // al
  __int64 v15; // rdx
  __int64 v16; // rdi
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  ADDRESS_FAMILY v22; // r14
  int v23; // r15d
  ADDRESS_FAMILY v24; // bx
  __int64 v25; // rdi
  UCHAR v26; // al
  __int64 v27; // rdx
  int v28; // ebx
  UCHAR v29; // al
  __int64 v30; // rdx
  ADDRESS_FAMILY v31; // r14
  int v32; // r15d
  ADDRESS_FAMILY v33; // bx
  ADDRESS_FAMILY v34; // r14
  int v35; // r15d
  ADDRESS_FAMILY v36; // bx
  __int64 v37; // rdi
  UCHAR v38; // al
  __int64 v39; // rdx
  int v40; // ebx
  UCHAR v41; // al
  __int64 v42; // rdx
  __int64 v43; // [rsp+40h] [rbp-20h] BYREF
  __int64 v44; // [rsp+48h] [rbp-18h]

  if ( !(unsigned __int8)TcpTcbStartFineRttEstimation() )
  {
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v7 = 23;
      v8 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v8 )
        v9 = 23;
      else
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v8 )
        v7 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v10 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v43 = a1;
      v44 = 0LL;
      v11 = SOCKADDR_SIZE(v9);
      LOBYTE(v12) = v8;
      v13 = v11;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v12,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v14 = SOCKADDR_SIZE(v7);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_RTT_ESTIMATION,
        (unsigned int)&v43,
        v14,
        v15,
        v13,
        v10,
        0);
    }
    return 0;
  }
  if ( !TcpBwStartInboundEstimation(a1, 0) )
  {
    if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
      TcpTcbStopFineRttEstimation(a1);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v22 = 23;
      v23 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v23 )
        v24 = 23;
      else
        v24 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v23 )
        v22 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v25 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v43 = a1;
      v44 = 0LL;
      v26 = SOCKADDR_SIZE(v24);
      LOBYTE(v27) = v23;
      v28 = v26;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v27,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v29 = SOCKADDR_SIZE(v22);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_BANDWIDTH_ESTIMATION,
        (unsigned int)&v43,
        v29,
        v30,
        v28,
        v25,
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x400000) != 0 )
    {
      v31 = 23;
      v32 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v32 )
        v33 = 23;
      else
        v33 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( !v32 )
        v31 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v16 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v43 = a1;
      v44 = 0LL;
      v17 = SOCKADDR_SIZE(v33);
      LOBYTE(v18) = v32;
      v19 = v17;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v18,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v20 = SOCKADDR_SIZE(v31);
      McTemplateK0qbqbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_AUTOTUNING_FAILED_ALLOCATION_FAILURE,
        (unsigned int)&v43,
        v20,
        v21,
        v19,
        v16,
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
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v34 = 23;
    v35 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v35 )
      v36 = 23;
    else
      v36 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    if ( !v35 )
      v34 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v37 = InetFormatSockAddrAtDispatchLevel(
            *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v43 = a1;
    v44 = 0LL;
    v38 = SOCKADDR_SIZE(v36);
    LOBYTE(v39) = v35;
    v40 = v38;
    InetFormatLocalSockAddrAtDispatchLevel(
      *(_QWORD *)(a1 + 16),
      v39,
      **(_QWORD **)(a1 + 24),
      *(unsigned __int16 *)(a1 + 112));
    v41 = SOCKADDR_SIZE(v34);
    McTemplateK0qbqbq(
      (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
      (unsigned int)&TCP_AUTOTUNING_BEGIN,
      (unsigned int)&v43,
      v41,
      v42,
      v40,
      v37,
      0);
  }
  return 1;
}
