/*
 * XREFs of TcpReleaseNextGroupDelayedConnections @ 0x1C011E754
 * Callers:
 *     TcpPeriodicTimeoutHandler @ 0x1C0060AC0 (TcpPeriodicTimeoutHandler.c)
 *     TcpCreateAndConnectTcbRateLimitCleanupRoutine @ 0x1C011C8FC (TcpCreateAndConnectTcbRateLimitCleanupRoutine.c)
 * Callees:
 *     TcpReleaseDelayedConnection @ 0x1C011E440 (TcpReleaseDelayedConnection.c)
 */

char TcpReleaseNextGroupDelayedConnections()
{
  unsigned int i; // ecx
  _QWORD *v2; // rcx
  unsigned __int64 v3; // rbp
  _QWORD *v4; // rsi
  _QWORD *v5; // rdi
  char v6; // cl
  unsigned __int64 j; // rdx
  __int64 v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rcx

  if ( !DWORD2(SecurityRod) )
    return 0;
  for ( i = TcpCreateAndConnectTcbRateLimitProcessIndex;
        *(_QWORD *)(TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * i) == TcpCreateAndConnectTcbRateLimitProcessQueue
                                                                             + 16LL * i;
        i = ((_BYTE)i + 1) & 0x3F )
  {
    ;
  }
  TcpCreateAndConnectTcbRateLimitProcessIndex = ((_BYTE)i + 1) & 0x3F;
  v2 = (_QWORD *)(*(_QWORD *)(TcpCreateAndConnectTcbRateLimitProcessQueue + 16LL * i) - 176LL);
  v3 = v2[3];
  v4 = (_QWORD *)v2[11];
  v5 = (_QWORD *)v2[12];
  TcpReleaseDelayedConnection((__int64)v2, 1);
  v6 = 0;
  for ( j = v3; j; j >>= 8 )
    v6 ^= j;
  v8 = 16LL * (v6 & 0x3F);
  while ( v4 != (_QWORD *)((char *)TcpCreateAndConnectTcbRateLimitPathQueue + v8) )
  {
    v9 = (__int64)(v4 - 11);
    v4 = (_QWORD *)*v4;
    if ( *(_QWORD *)(v9 + 24) != v3 )
      break;
    TcpReleaseDelayedConnection(v9, 0);
  }
  while ( v5 != (_QWORD *)((char *)TcpCreateAndConnectTcbRateLimitPathQueue + v8) )
  {
    v10 = (__int64)(v5 - 11);
    v5 = (_QWORD *)v5[1];
    if ( *(_QWORD *)(v10 + 24) != v3 )
      break;
    TcpReleaseDelayedConnection(v10, 0);
  }
  return 1;
}
