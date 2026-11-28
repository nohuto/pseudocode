/*
 * XREFs of TcpKeepAliveTimeout @ 0x1C005C400
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpTcbDelay @ 0x1C005CC1C (TcpTcbDelay.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

char __fastcall TcpKeepAliveTimeout(__int64 a1)
{
  unsigned __int8 v1; // al
  bool v3; // zf
  char v4; // al
  __int64 v5; // rdx
  int v6; // ecx
  ADDRESS_FAMILY v8; // bp
  int v9; // ecx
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

  v1 = *(_BYTE *)(a1 + 530);
  if ( v1 >= 0xAu )
  {
    if ( dword_1C01B8064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 578) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v8 = 23;
      v9 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v9 )
        v10 = 23;
      else
        v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v11 = v9 != 0;
      if ( !v9 )
        v8 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(unsigned __int16 *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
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
      v16 = SOCKADDR_SIZE(v8);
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
    TcpAbortTcbDelivery(a1, -1073741643);
    return 0;
  }
  else
  {
    v3 = v1 == 0xFF;
    v4 = v1 + 1;
    *(_BYTE *)(a1 + 530) = v4;
    if ( v3 )
      *(_BYTE *)(a1 + 530) = v4 - 1;
    v5 = *(unsigned int *)(a1 + 580);
    v6 = *(_DWORD *)(a1 + 116) | 0x20000;
    *(_DWORD *)(a1 + 116) = v6;
    if ( (v5 & 0x80u) == 0LL )
      *(_DWORD *)(a1 + 116) = v6 | 0x100000;
    LODWORD(v5) = HIDWORD(KeGetPcr()[1].LockArray);
    TcpTcbDelay(a1, v5);
    return 1;
  }
}
