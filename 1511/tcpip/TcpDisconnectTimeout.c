/*
 * XREFs of TcpDisconnectTimeout @ 0x1C0119490
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C00489E0 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C0005854 (TcpQueryMicrosecondCount.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C006F974 (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C0116908 (TcpQueryTimerTcb.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

char __fastcall TcpDisconnectTimeout(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  char v5; // dl
  int TimerTcb; // eax
  ADDRESS_FAMILY v8; // bp
  int v9; // ecx
  ADDRESS_FAMILY v10; // bx
  bool v11; // r14
  char *v12; // rdi
  UCHAR v13; // al
  int v14; // edx
  int v15; // ebx
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  _QWORD v19[2]; // [rsp+60h] [rbp-38h] BYREF

  LockArray_high = HIDWORD(KeGetPcr()[1].LockArray);
  v3 = TcpQueryMicrosecondCount(LockArray_high, 0) / 0x3E8uLL;
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 472) + 36LL) - v3;
  if ( v4 <= 0 )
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
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(const IN_ADDR **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v19[0] = a1;
      v19[1] = 0LL;
      v13 = SOCKADDR_SIZE(v10);
      LOBYTE(v14) = v11;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v14, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v16 = SOCKADDR_SIZE(v8);
      Template_qbqbqqqp(
        v18,
        (unsigned int)&TCP_DISCONNECT_TCB_TIMEOUT,
        (unsigned int)v19,
        v16,
        v17,
        v15,
        (__int64)v12,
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
    v5 = -127;
    if ( !*(_DWORD *)(a1 + 736) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal(a1, v5, v4, v3, LockArray_high, 5);
    return 1;
  }
}
