/*
 * XREFs of TcpReleaseDelayedConnection @ 0x1C01259F0
 * Callers:
 *     TcpReleaseNextGroupDelayedConnections @ 0x1C0125D10 (TcpReleaseNextGroupDelayedConnections.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011FE38 (InetFormatSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqbp @ 0x1C0122C5C (McTemplateK0qbqbp.c)
 *     McTemplateK0qbqbqqqp @ 0x1C0122E10 (McTemplateK0qbqbqqqp.c)
 */

__int64 __fastcall TcpReleaseDelayedConnection(__int64 a1, char a2)
{
  _QWORD *v2; // rax
  __int64 v4; // r8
  _QWORD *v6; // rcx
  _QWORD *v7; // rcx
  __int64 v8; // r8
  _QWORD *v9; // rdx
  ADDRESS_FAMILY v10; // r15
  int v11; // r14d
  ADDRESS_FAMILY v12; // bx
  ADDRESS_FAMILY v13; // r12
  char *v14; // rax
  __int64 *v15; // rdi
  __int64 v16; // rsi
  UCHAR v17; // al
  int v18; // edx
  int v19; // ebx
  UCHAR v20; // al
  __int64 v21; // rdx
  int v22; // esi
  ADDRESS_FAMILY v23; // bx
  char *v24; // rdi
  UCHAR v25; // al
  int v26; // edx
  int v27; // ebx
  UCHAR v28; // al
  __int64 v29; // rdx
  GUID v31; // [rsp+60h] [rbp-48h] BYREF

  v2 = (_QWORD *)(a1 + 88);
  v4 = *(_QWORD *)(a1 + 88);
  if ( *(_QWORD *)(v4 + 8) != a1 + 88 || (v6 = *(_QWORD **)(a1 + 96), (_QWORD *)*v6 != v2) )
    __fastfail(3u);
  *v6 = v4;
  *(_QWORD *)(v4 + 8) = v6;
  v7 = (_QWORD *)(a1 + 176);
  v8 = *(_QWORD *)(a1 + 176);
  if ( *(_QWORD *)(v8 + 8) != a1 + 176 || (v9 = *(_QWORD **)(a1 + 184), (_QWORD *)*v9 != v7) )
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v11 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
      if ( v11 )
        v12 = 23;
      else
        v12 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      if ( v11 )
        v13 = 23;
      else
        v13 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
      v14 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
              ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
              *(_WORD *)(a1 + 114));
      v15 = *(__int64 **)(a1 + 24);
      v16 = (__int64)v14;
      *(_QWORD *)&v31.Data1 = a1;
      *(_QWORD *)v31.Data4 = 0LL;
      v17 = SOCKADDR_SIZE(v12);
      LOBYTE(v18) = v11;
      v19 = v17;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v18, *v15, *(_WORD *)(a1 + 112));
      v20 = SOCKADDR_SIZE(v13);
      McTemplateK0qbqbp(
        &MICROSOFT_TCPIP_PROVIDER_Context,
        &TCP_RATE_LIMIT_PATH_RELEASE,
        &v31,
        v20,
        v21,
        v19,
        v16,
        (char)v15);
    }
    *(_BYTE *)(*(_QWORD *)(a1 + 24) + 40LL) |= 0x20u;
    *(_BYTE *)(*(_QWORD *)(a1 + 504) + 83LL) = 1;
  }
  --DWORD2(SecurityRod);
  if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1
    && (!TcpipTraceFiltersExist || (*(_WORD *)(a1 + 610) & 0x200) != 0)
    && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
  {
    v22 = (*(_DWORD *)(a1 + 116) >> 4) & 1;
    if ( v22 )
      v23 = 23;
    else
      v23 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    if ( !v22 )
      v10 = *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL);
    v24 = InetFormatSockAddrAtDispatchLevel(
            *(_WORD *)(*(_QWORD *)(a1 + 16) + 24LL),
            ((*(_DWORD *)(a1 + 116) >> 4) & 1) != 0,
            1,
            *(__int128 **)(*(_QWORD *)(a1 + 24) + 16LL),
            *(_DWORD *)(*(_QWORD *)(a1 + 24) + 8LL),
            *(_WORD *)(a1 + 114));
    *(_QWORD *)&v31.Data1 = a1;
    *(_QWORD *)v31.Data4 = 0LL;
    v25 = SOCKADDR_SIZE(v23);
    LOBYTE(v26) = v22;
    v27 = v25;
    InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(a1 + 16), v26, **(_QWORD **)(a1 + 24), *(_WORD *)(a1 + 112));
    v28 = SOCKADDR_SIZE(v10);
    McTemplateK0qbqbqqqp(
      &MICROSOFT_TCPIP_PROVIDER_Context,
      &TCP_CONNECT_TCB_RATE_LIMIT_RELEASE,
      &v31,
      v28,
      v29,
      v27,
      (__int64)v24,
      0,
      0,
      0,
      0);
  }
  return NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, a1 + 512);
}
