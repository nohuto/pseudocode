/*
 * XREFs of TcpDisconnectTimeout @ 0x1C011EB20
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     TcpQueryMicrosecondCount @ 0x1C001C4AC (TcpQueryMicrosecondCount.c)
 *     TcpStartTimerTcbAndTraceInternal @ 0x1C001FF2C (TcpStartTimerTcbAndTraceInternal.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpQueryTimerTcb @ 0x1C011B928 (TcpQueryTimerTcb.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

char __fastcall TcpDisconnectTimeout(_DWORD *SpinLock)
{
  unsigned int LockArray_high; // ebx
  unsigned __int64 v3; // r9
  int v4; // r10d
  __int64 v5; // rdx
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
  v4 = *(_DWORD *)(*((_QWORD *)SpinLock + 59) + 36LL) - v3;
  if ( v4 <= 0 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
    {
      v8 = 23;
      v9 = (SpinLock[29] >> 4) & 1;
      if ( v9 )
        v10 = 23;
      else
        v10 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v11 = v9 != 0;
      if ( !v9 )
        v8 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
      v12 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
              ((SpinLock[29] >> 4) & 1) != 0,
              1,
              *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
              *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
              *((_WORD *)SpinLock + 57));
      v19[0] = SpinLock;
      v19[1] = 0LL;
      v13 = SOCKADDR_SIZE(v10);
      LOBYTE(v14) = v11;
      v15 = v13;
      InetFormatLocalSockAddrAtDispatchLevel(
        *((_QWORD *)SpinLock + 2),
        v14,
        **((_QWORD **)SpinLock + 3),
        *((_WORD *)SpinLock + 56));
      v16 = SOCKADDR_SIZE(v8);
      Template_qbqbqqqpx(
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
        (char)SpinLock,
        0);
    }
    SpinLock[29] |= 0x400u;
    TcpAbortTcbDelivery(SpinLock, 0xC00000B5);
    return 0;
  }
  else
  {
    v5 = 129LL;
    if ( !SpinLock[188] || (TimerTcb = TcpQueryTimerTcb((__int64)SpinLock, 129, v3), TimerTcb > v4) )
      TcpStartTimerTcbAndTraceInternal((__int64)SpinLock, v5, v4, v3, LockArray_high, 5);
    return 1;
  }
}
