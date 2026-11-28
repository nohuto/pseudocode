/*
 * XREFs of TcpConnectTimeout @ 0x1C0123A48
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C004D600 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C0030DEC (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

char __fastcall TcpConnectTimeout(__int64 a1)
{
  ADDRESS_FAMILY v3; // r14
  int v4; // ebp
  ADDRESS_FAMILY v5; // bx
  char *v6; // rdi
  UCHAR v7; // al
  int v8; // edx
  int v9; // ebx
  UCHAR v10; // al
  __int64 v11; // rdx
  GUID v12; // [rsp+60h] [rbp-38h] BYREF

  if ( *(_DWORD *)(a1 + 108) != 2 )
    return 1;
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v3 = 23;
    v4 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v4 )
      v5 = 23;
    else
      v5 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    if ( !v4 )
      v3 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v6 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
           ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
           1,
           *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
           *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
           *(_WORD *)(a1 + 114));
    *(_QWORD *)&v12.Data1 = a1;
    *(_QWORD *)v12.Data4 = 0LL;
    v7 = SOCKADDR_SIZE(v5);
    LOBYTE(v8) = v4;
    v9 = v7;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v8, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v10 = SOCKADDR_SIZE(v3);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_TIMEOUT,
      &v12,
      v10,
      v11,
      v9,
      (__int64)v6,
      0,
      0,
      0,
      a1);
  }
  *(_DWORD *)(a1 + 116) |= 0x400u;
  TcpAbortTcbDelivery(a1, -1073741643);
  return 0;
}
