/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C0063F00
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C0063FE0 (TcpTcbDelay.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

char __fastcall TcpKeepAliveTimeout(__int64 a1)
{
  unsigned __int8 v1; // al
  __int64 v3; // rdx
  char v4; // cl
  char v5; // al
  int v6; // ecx
  int v8; // ecx
  ADDRESS_FAMILY v9; // bp
  ADDRESS_FAMILY v10; // bx
  bool v11; // r14
  __int64 v12; // rdi
  UCHAR v13; // al
  __int64 v14; // rdx
  int v15; // ebx
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  _QWORD v19[2]; // [rsp+60h] [rbp-38h] BYREF

  v1 = *(_BYTE *)(a1 + 562);
  if ( v1 >= *(_BYTE *)(a1 + 599) )
  {
    if ( dword_1C01DE0A4 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v8 = *(_DWORD *)(a1 + 116) & 0x10;
      v9 = 23;
      if ( v8 )
        v10 = 23;
      else
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v11 = v8 != 0;
      if ( !v8 )
        v9 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v19[0] = a1;
      v19[1] = 0LL;
      v13 = SOCKADDR_SIZE(v10);
      LOBYTE(v14) = v11;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(
        *(_QWORD *)(a1 + 16),
        v14,
        **(_QWORD **)(a1 + 24),
        *(unsigned __int16 *)(a1 + 112));
      v16 = SOCKADDR_SIZE(v9);
      Template_qbqbqqqp(
        v18,
        (unsigned int)&TCP_DISCONNECT_TCB_KEEPALIVE_TIMEOUT,
        (unsigned int)v19,
        v16,
        v17,
        v15,
        v12,
        0,
        0,
        0,
        a1);
    }
    *(_DWORD *)(a1 + 116) |= 0x400u;
    TcpAbortTcbDelivery((_DWORD *)a1, -1073741643);
    return 0;
  }
  else
  {
    v3 = *(unsigned int *)(a1 + 612);
    v4 = *(_BYTE *)(a1 + 562);
    v5 = v1 + 1;
    if ( !v5 )
      v5 = v4;
    v6 = *(_DWORD *)(a1 + 116) | 0x20000;
    *(_BYTE *)(a1 + 562) = v5;
    *(_DWORD *)(a1 + 116) = v6;
    if ( (v3 & 0x80u) == 0LL )
      *(_DWORD *)(a1 + 116) = v6 | 0x100000;
    LODWORD(v3) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTcbDelay(a1, v3);
    return 1;
  }
}
