/*
 * XREFs of TcpDisconnectTimeout @ 0x1C011D144
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0062230 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C006066C (TcpAbortTcbDelivery.c)
 *     TcpQueryMicrosecondCount @ 0x1C00607BC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C00772D0 (TcpStartTimerTcbAndTraceInternal.c)
 *     TcpQueryTimerTcb @ 0x1C00BDCD8 (TcpQueryTimerTcb.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C01224C8 (Template_qbqbqqqp.c)
 */

char __fastcall TcpDisconnectTimeout(__int64 a1)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  __int64 v5; // rdx
  int TimerTcb; // eax
  int v8; // ecx
  ADDRESS_FAMILY v9; // bp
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
  v4 = *(_DWORD *)(*(_QWORD *)(a1 + 504) + 36LL) - v3;
  if ( v4 <= 0 )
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
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              (*(_DWORD *)(a1 + 116) & 0x10) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v19[0] = a1;
      v19[1] = 0LL;
      v13 = SOCKADDR_SIZE(v10);
      LOBYTE(v14) = v11;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v14, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
      v16 = SOCKADDR_SIZE(v9);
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
    TcpAbortTcbDelivery((_DWORD *)a1, -1073741643);
    return 0;
  }
  else
  {
    v5 = 129LL;
    if ( !*(_DWORD *)(a1 + 816) || (TimerTcb = TcpQueryTimerTcb(a1, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal(a1, v5, (unsigned int)v4, v3, LockArray_high, 6);
    return 1;
  }
}
