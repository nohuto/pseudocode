/*
 * XREFs of TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C0123DDC
 * Callers:
 *     TcpCreateAndConnectTcbComplete @ 0x1C0029B4C (TcpCreateAndConnectTcbComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbp @ 0x1C0122C5C (McTemplateK0qbqbp.c)
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0125D10 (TcpReleaseNextGroupDelayedConnections.c)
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
  ADDRESS_FAMILY v12; // r15
  int v13; // r14d
  ADDRESS_FAMILY v14; // bx
  char *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rsi
  UCHAR v18; // al
  int v19; // edx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  GUID v23; // [rsp+40h] [rbp-38h] BYREF

  v3 = *(_BYTE *)(a2 + 83);
  KeAcquireSpinLockAtDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v6 = (_QWORD *)(a1 + 88);
  v7 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v7 + 8) != a1 + 88 || (v8 = *(_QWORD **)(a1 + 96), (_QWORD *)*v8 != v6) )
    __fastfail(3u);
  *v8 = v7;
  *(_QWORD *)(v7 + 8) = v8;
  *(_QWORD *)(a1 + 96) = a1 + 88;
  *v6 = v6;
  v9 = (_QWORD *)(a1 + 176);
  v10 = *(_QWORD *)(a1 + 176);
  if ( *(_QWORD *)(v10 + 8) != a1 + 176 || (v11 = *(_QWORD **)(a1 + 184), (_QWORD *)*v11 != v9) )
    __fastfail(3u);
  *v11 = v10;
  *(_QWORD *)(v10 + 8) = v11;
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *v9 = v9;
  if ( v3 == 1 )
  {
    if ( a3 == -1073741536 )
    {
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
        && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
        && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
      {
        v12 = 23;
        v13 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
        if ( v13 )
          v14 = 23;
        else
          v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        if ( !v13 )
          v12 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
        v15 = InetFormatSockAddrAtDispatchLevel(
                *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
                ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
                1,
                *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
                *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
                *(_WORD *)(a1 + 114));
        v16 = *(__int64 **)(a1 + 24);
        v17 = (__int64)v15;
        *(_QWORD *)&v23.Data1 = a1;
        *(_QWORD *)v23.Data4 = 0LL;
        v18 = SOCKADDR_SIZE(v14);
        LOBYTE(v19) = v13;
        v20 = v18;
        InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v19, *v16, *(_WORD *)(a1 + 112));
        v21 = SOCKADDR_SIZE(v12);
        McTemplateK0qbqbp(
          &MICROSOFT_TCPIP_PROVIDER_Context,
          &TCP_RATE_LIMIT_PATH_CANCEL,
          &v23,
          v21,
          v22,
          v20,
          v17,
          (char)v16);
      }
      ++TcpCancelledConnectionRequestsArray[TcpCancelledConnectionRequestsIndex];
      *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) &= ~0x20u;
    }
    else if ( !(unsigned __int8)TcpReleaseNextGroupDelayedConnections() )
    {
      --TcpCreateAndConnectTcbRateLimitDepth;
    }
  }
  KeReleaseSpinLockFromDpcLevel(&TcpCreateAndConnectTcbRateLimitSpinLock);
}
