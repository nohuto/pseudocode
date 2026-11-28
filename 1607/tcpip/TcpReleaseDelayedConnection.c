/*
 * XREFs of TcpReleaseDelayedConnection @ 0x1C011FE28
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0120144 (TcpReleaseNextGroupDelayedConnections.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbp @ 0x1C0122F6C (Template_qbqbp.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

double __fastcall TcpReleaseDelayedConnection(__int64 a1, char a2)
{
  _QWORD *v2; // rax
  __int64 v4; // r8
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  ADDRESS_FAMILY v10; // r14
  int v11; // ecx
  ADDRESS_FAMILY v12; // bx
  bool v13; // r12
  ADDRESS_FAMILY v14; // r15
  char *v15; // rax
  __int64 *v16; // rdi
  __int64 v17; // rsi
  UCHAR v18; // al
  int v19; // edx
  int v20; // ebx
  UCHAR v21; // al
  __int64 v22; // rdx
  int v23; // ecx
  int v24; // ecx
  ADDRESS_FAMILY v25; // bx
  bool v26; // si
  char *v27; // rdi
  UCHAR v28; // al
  int v29; // edx
  int v30; // ebx
  UCHAR v31; // al
  __int64 v32; // rdx
  int v33; // ecx
  __int64 v35; // [rsp+60h] [rbp-48h] BYREF
  __int64 v36; // [rsp+68h] [rbp-40h]

  v2 = (_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 88);
  v6 = *(_QWORD **)(a1 + 96);
  if ( *(_QWORD **)(v4 + 8) != v2 || (_QWORD *)*v6 != v2 )
    __fastfail(3u);
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  v7 = (_QWORD *)(a1 + 176);
  v8 = *(_QWORD *)(a1 + 176);
  v9 = *(_QWORD **)(a1 + 184);
  if ( *(_QWORD *)(v8 + 8) != a1 + 176 || (_QWORD *)*v9 != v7 )
    __fastfail(3u);
  *v9 = v8;
  v10 = 23;
  *(_QWORD *)(v8 + 8) = v9;
  v2[1] = v2;
  *v2 = v2;
  *(_QWORD *)(a1 + 184) = a1 + 176;
  *v7 = v7;
  if ( a2 == 1 )
  {
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v11 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v11 )
        v12 = 23;
      else
        v12 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v13 = v11 != 0;
      if ( v11 )
        v14 = 23;
      else
        v14 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v15 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v16 = *(__int64 **)(a1 + 24);
      v17 = (__int64)v15;
      v35 = a1;
      v36 = 0LL;
      v18 = SOCKADDR_SIZE(v12);
      LOBYTE(v19) = v13;
      v20 = v18;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v19, *v16, *(_WORD *)(a1 + 112));
      v21 = SOCKADDR_SIZE(v14);
      Template_qbqbp(v23, (unsigned int)&TCP_RATE_LIMIT_PATH_RELEASE, (unsigned int)&v35, v21, v22, v20, v17, (char)v16);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x40u;
    *(_BYTE *)(*(_QWORD *)(a1 + 472) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( dword_1C01C9064 == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 586) & 0x1000) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v24 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v24 )
      v25 = 23;
    else
      v25 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v26 = v24 != 0;
    if ( !v24 )
      v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v27 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    v35 = a1;
    v36 = 0LL;
    v28 = SOCKADDR_SIZE(v25);
    LOBYTE(v29) = v26;
    v30 = v28;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v29, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v31 = SOCKADDR_SIZE(v10);
    Template_qbqbqqqpx(
      v33,
      (unsigned int)&TCP_CONNECT_TCB_RATE_LIMIT_RELEASE,
      (unsigned int)&v35,
      v31,
      v32,
      v30,
      (__int64)v27,
      0,
      0,
      0,
      0,
      0);
  }
  return NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 488);
}
