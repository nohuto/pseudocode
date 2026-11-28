/*
 * XREFs of TcpConnectTimeout @ 0x1C011DD04
 * Callers:
 *     TcpProcessExpiredTcbTimers @ 0x1C0004E50 (TcpProcessExpiredTcbTimers.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

char __fastcall TcpConnectTimeout(_DWORD *SpinLock)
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

  if ( SpinLock[27] != 2 )
    return 1;
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*((_WORD *)SpinLock + 293) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x200) != 0 )
  {
    v3 = 23;
    v4 = (SpinLock[29] >> 4) & 1;
    if ( v4 )
      v5 = 23;
    else
      v5 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v6 = v4 != 0;
    if ( !v4 )
      v3 = *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL);
    v7 = InetFormatSockAddrAtDispatchLevel(
           *(_WORD *)(*((_QWORD *)SpinLock + 2) + 24LL),
           ((SpinLock[29] >> 4) & 1) != 0,
           1,
           *(__int128 **)(*((_QWORD *)SpinLock + 3) + 16LL),
           *(_DWORD *)(*((_QWORD *)SpinLock + 3) + 8LL),
           *((_WORD *)SpinLock + 57));
    v14[0] = SpinLock;
    v14[1] = 0LL;
    v8 = SOCKADDR_SIZE(v5);
    LOBYTE(v9) = v6;
    v10 = v8;
    InetFormatLocalSockAddrAtDispatchLevel(
      *((_QWORD *)SpinLock + 2),
      v9,
      **((_QWORD **)SpinLock + 3),
      *((_WORD *)SpinLock + 56));
    v11 = SOCKADDR_SIZE(v3);
    Template_qbqbqqqpx(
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
      (char)SpinLock,
      0);
  }
  SpinLock[29] |= 0x400u;
  TcpAbortTcbDelivery(SpinLock, 0xC00000B5);
  return 0;
}
