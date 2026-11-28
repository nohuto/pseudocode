/*
 * XREFs of TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011C8FC
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0053D90 (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C01195C4 (InetFormatSockAddrAtDispatchLevel.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C011E754 (TcpReleaseNextGroupDelayedConnections.c)
 *     Template_qbqbp @ 0x1C0122310 (Template_qbqbp.c)
 */

void __fastcall TcpCreateAndConnectTcbRateLimitCleanupRoutine(__int64 a1, __int64 a2, int a3)
{
  char v3; // di
  _QWORD *v6; // rax
  __int64 v7; // rdx
  _QWORD *v8; // rcx
  _QWORD *v9; // rax
  __int64 v10; // rdx
  _QWORD *v11; // rcx
  int v12; // ecx
  ADDRESS_FAMILY v13; // r14
  ADDRESS_FAMILY v14; // bx
  bool v15; // r15
  char *v16; // rax
  __int64 *v17; // rdi
  __int64 v18; // rsi
  UCHAR v19; // al
  int v20; // edx
  int v21; // ebx
  UCHAR v22; // al
  __int64 v23; // rdx
  int v24; // ecx
  _QWORD v25[2]; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_BYTE *)(a2 + 83);
  KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = (_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 88);
  v8 = *(_QWORD **)(a1 + 96);
  if ( *(_QWORD *)(v7 + 8) != a1 + 88 || (_QWORD *)*v8 != v6 )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *v6 = v6;
  v9 = (_QWORD *)(a1 + 176);
  v10 = *(_QWORD *)(a1 + 176);
  v11 = *(_QWORD **)(a1 + 184);
  if ( *(_QWORD *)(v10 + 8) != a1 + 176 || (_QWORD *)*v11 != v9 )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *v9 = v9;
  if ( v3 == 1 )
  {
    if ( a3 == -1073741536 )
    {
      if ( dword_1C01DE0A4 == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v12 = *(_DWORD *)(a1 + 116) & 0x10;
        v13 = 23;
        if ( v12 )
          v14 = 23;
        else
          v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v15 = v12 != 0;
        if ( !v12 )
          v13 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v16 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                (*(_DWORD *)(a1 + 116) & 0x10) != 0,
                1,
                *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v17 = *(__int64 **)(a1 + 24);
        v18 = (__int64)v16;
        v25[0] = a1;
        v25[1] = 0LL;
        v19 = SOCKADDR_SIZE(v14);
        LOBYTE(v20) = v15;
        v21 = v19;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v20, *v17, *(_WORD *)(a1 + 112));
        v22 = SOCKADDR_SIZE(v13);
        Template_qbqbp(v24, (unsigned int)&TCP_RATE_LIMIT_PATH_CANCEL, (unsigned int)v25, v22, v23, v21, v18, (char)v17);
      }
      ++TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) &= ~0x40u;
    }
    else if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
}
