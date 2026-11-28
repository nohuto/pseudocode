/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C0137DC4
 * Callers:
 *     TcpBwUpdateEre @ 0x1C005C630 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C012D65C (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpUpdateTcbEstats @ 0x1C00869F8 (TcpUpdateTcbEstats.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C012D624 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C012D900 (TcpBwStopInboundEstimation.c)
 *     McTemplateK0qbqbq @ 0x1C0137CBC (McTemplateK0qbqbq.c)
 */

NTSTATUS __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  NTSTATUS result; // eax
  unsigned int v3; // ebp
  int v4; // ebp
  ADDRESS_FAMILY v5; // r14
  ADDRESS_FAMILY v6; // bx
  char *v7; // rdi
  UCHAR v8; // al
  int v9; // edx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  GUID v13; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 601) & 2) == 0 || (*(_BYTE *)(a1 + 604) & 0x40) != 0 )
    *(_DWORD *)(a1 + 568) = **(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL);
  *(_WORD *)(a1 + 584) &= ~0x200u;
  result = TcpUpdateTcbEstats(a1);
  if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    result = TcpBwStopInboundEstimation(a1, 0);
  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
    result = TcpTcbStopFineRttEstimation(a1);
  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 4) != 0
    && *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v4 = (v3 >> 4) & 1;
    v5 = 23;
    if ( v4 )
      v6 = 23;
    else
      v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    if ( !v4 )
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v7 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
           v4 != 0,
           1,
           *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    *(_QWORD *)&v13.Data1 = a1;
    *(_QWORD *)v13.Data4 = 0LL;
    v8 = SOCKADDR_SIZE(v6);
    LOBYTE(v9) = v4;
    v10 = v8;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v9, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v11 = SOCKADDR_SIZE(v5);
    return McTemplateK0qbqbq(
             &MICROSOFT_TCPIP_PROVIDER_Context,
             &TCP_AUTOTUNING_END,
             &v13,
             v11,
             v12,
             v10,
             (__int64)v7,
             0);
  }
  return result;
}
