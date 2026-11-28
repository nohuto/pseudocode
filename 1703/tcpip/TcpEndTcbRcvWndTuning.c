/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C01314D4
 * Callers:
 *     TcpBwUpdateEre @ 0x1C00660A0 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C0128150 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpUpdateTcbEstats @ 0x1C004237C (TcpUpdateTcbEstats.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128118 (TcpTcbStopFineRttEstimation.c)
 *     TcpBwStopInboundEstimation @ 0x1C0128344 (TcpBwStopInboundEstimation.c)
 *     Template_qbqbq @ 0x1C0131938 (Template_qbqbq.c)
 */

__int64 __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  __int64 result; // rax
  int v3; // ecx
  ADDRESS_FAMILY v4; // bp
  ADDRESS_FAMILY v5; // bx
  bool v6; // r14
  char *v7; // rdi
  UCHAR v8; // al
  int v9; // edx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD v14[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 601) & 2) == 0 || (*(_BYTE *)(a1 + 604) & 0x20) != 0 )
    *(_DWORD *)(a1 + 568) = **(_DWORD **)(*(_QWORD *)(a1 + 688) + 72LL);
  *(_WORD *)(a1 + 584) &= ~0x200u;
  result = TcpUpdateTcbEstats(a1);
  if ( (*(_WORD *)(a1 + 584) & 0x100) != 0 )
    result = TcpBwStopInboundEstimation(a1, 0);
  if ( (*(_BYTE *)(a1 + 584) & 0x40) != 0 )
    result = TcpTcbStopFineRttEstimation(a1);
  if ( (*(_DWORD *)(a1 + 116) & 4) != 0
    && dword_1C01DE0A4 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v3 = *(_DWORD *)(a1 + 116) & 0x10;
    v4 = 23;
    if ( v3 )
      v5 = 23;
    else
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v6 = v3 != 0;
    if ( !v3 )
      v4 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v7 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
           v3 != 0,
           1,
           *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    v14[0] = a1;
    v14[1] = 0LL;
    v8 = SOCKADDR_SIZE(v5);
    LOBYTE(v9) = v6;
    v10 = v8;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v9, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v11 = SOCKADDR_SIZE(v4);
    return Template_qbqbq(v13, (unsigned int)&TCP_AUTOTUNING_END, (unsigned int)v14, v11, v12, v10, (__int64)v7, 0);
  }
  return result;
}
