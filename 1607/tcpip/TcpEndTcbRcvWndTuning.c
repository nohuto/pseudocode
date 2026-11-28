/*
 * XREFs of TcpEndTcbRcvWndTuning @ 0x1C012CABC
 * Callers:
 *     TcpBwUpdateEre @ 0x1C0009208 (TcpBwUpdateEre.c)
 *     TcpBwAbortAllInboundEstimation @ 0x1C00C0140 (TcpBwAbortAllInboundEstimation.c)
 * Callees:
 *     TcpUpdateTcbEstats @ 0x1C005A200 (TcpUpdateTcbEstats.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpBwStopInboundEstimation @ 0x1C00C00DC (TcpBwStopInboundEstimation.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpTcbStopFineRttEstimation @ 0x1C0128C30 (TcpTcbStopFineRttEstimation.c)
 *     Template_qbqbq @ 0x1C012DCDC (Template_qbqbq.c)
 */

__int64 __fastcall TcpEndTcbRcvWndTuning(__int64 a1)
{
  __int64 result; // rax
  unsigned int v3; // ecx
  int v4; // ecx
  ADDRESS_FAMILY v5; // bp
  ADDRESS_FAMILY v6; // bx
  bool v7; // r14
  char *v8; // rdi
  UCHAR v9; // al
  int v10; // edx
  int v11; // ebx
  UCHAR v12; // al
  __int64 v13; // rdx
  int v14; // ecx
  _QWORD v15[2]; // [rsp+40h] [rbp-38h] BYREF

  if ( (*(_BYTE *)(a1 + 576) & 2) == 0 || (*(_BYTE *)(a1 + 579) & 0x40) != 0 )
    *(_DWORD *)(a1 + 544) = **(_DWORD **)(*(_QWORD *)(a1 + 664) + 72LL);
  *(_WORD *)(a1 + 560) &= ~0x200u;
  result = TcpUpdateTcbEstats(a1);
  if ( (*(_BYTE *)(a1 + 561) & 1) != 0 )
    result = TcpBwStopInboundEstimation(a1, 0);
  if ( (*(_BYTE *)(a1 + 560) & 0x40) != 0 )
    result = TcpTcbStopFineRttEstimation(a1);
  v3 = *(_DWORD *)(a1 + 116);
  if ( (v3 & 4) != 0
    && dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x800000) != 0 )
  {
    v4 = (v3 >> 4) & 1;
    v5 = 23;
    if ( v4 )
      v6 = 23;
    else
      v6 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v7 = v4 != 0;
    if ( !v4 )
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v8 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
           v4 != 0,
           1,
           *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    v15[0] = a1;
    v15[1] = 0LL;
    v9 = SOCKADDR_SIZE(v6);
    LOBYTE(v10) = v7;
    v11 = v9;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v10, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v12 = SOCKADDR_SIZE(v5);
    return Template_qbqbq(v14, (unsigned int)&TCP_AUTOTUNING_END, (unsigned int)v15, v12, v13, v11, (__int64)v8, 0);
  }
  return result;
}
