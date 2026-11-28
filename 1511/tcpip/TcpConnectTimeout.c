/*
 * XREFs of TcpConnectTimeout @ 0x1C0118834
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

char __fastcall TcpConnectTimeout(__int64 a1)
{
  ADDRESS_FAMILY v3; // bp
  int v4; // ecx
  ADDRESS_FAMILY v5; // bx
  bool v6; // r14
  char *v7; // rdi
  UCHAR v8; // al
  int v9; // edx
  int v10; // ebx
  UCHAR v11; // al
  __int64 v12; // rdx
  int v13; // ecx
  _QWORD v14[2]; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 108) != 2 )
    return 1;
  if ( dword_1C01B8064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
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
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
           ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
           1,
           *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    v14[0] = a1;
    v14[1] = 0LL;
    v8 = SOCKADDR_SIZE(v5);
    LOBYTE(v9) = v6;
    v10 = v8;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v9, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v11 = SOCKADDR_SIZE(v3);
    Template_qbqbqqqp(
      v13,
      (unsigned int)&TCP_CONNECT_TCB_TIMEOUT,
      (unsigned int)v14,
      v11,
      v12,
      v10,
      (__int64)v7,
      0,
      0,
      0,
      a1);
  }
  *(_DWORD *)(a1 + 116) |= 0x400u;
  TcpAbortTcbDelivery(a1, -1073741643);
  return 0;
}
