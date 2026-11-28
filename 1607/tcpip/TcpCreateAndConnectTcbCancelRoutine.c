/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C011DE90
 * Callers:
 *     TcpTlProviderCancel @ 0x1C0124E00 (TcpTlProviderCancel.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C000AC98 (TcpDereferenceTcb.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpAbortTcbDelivery @ 0x1C00C3274 (TcpAbortTcbDelivery.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C011AFE0 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqpx @ 0x1C0123114 (Template_qbqbqqqpx.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rsi
  KIRQL v8; // al
  __int64 v9; // rcx
  KIRQL v10; // r15
  __int64 v11; // r8
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rdx
  _QWORD *v15; // rcx
  ADDRESS_FAMILY v16; // bp
  int v17; // ecx
  ADDRESS_FAMILY v18; // bx
  bool v19; // r14
  char *v20; // rdi
  UCHAR v21; // al
  int v22; // edx
  int v23; // ebx
  UCHAR v24; // al
  __int64 v25; // rdx
  int v26; // ecx
  KIRQL v27; // dl
  KSPIN_LOCK *v28; // rcx
  int v29; // eax
  TABLE_SEARCH_RESULT SearchResult; // [rsp+60h] [rbp-48h] BYREF
  __int64 Buffer; // [rsp+68h] [rbp-40h] BYREF
  PVOID NodeOrParent; // [rsp+70h] [rbp-38h] BYREF
  _QWORD v34[2]; // [rsp+78h] [rbp-30h] BYREF

  Buffer = a2;
  v4 = (char *)TcpCreateAndConnectTcbCancelQueue + 120 * (unsigned int)a2;
  v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v4);
  v6 = RtlLookupElementGenericTableFullAvl((PRTL_AVL_TABLE)(v4 + 16), &Buffer, &NodeOrParent, &SearchResult);
  NodeOrParent = v6;
  if ( !v6 || *v6 != a2 || (v7 = v6[1], *(_QWORD *)(v7 + 8) != a1) )
  {
    KeReleaseSpinLock((PKSPIN_LOCK)v4, v5);
    return 0LL;
  }
  _InterlockedIncrement((volatile signed __int32 *)(v7 + 104));
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v7);
  if ( (*(_BYTE *)(v7 + 120) & 1) == 0 )
    goto LABEL_26;
  KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
  if ( *(_BYTE *)(v7 + 468) )
  {
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
LABEL_26:
    v29 = *(_DWORD *)(v7 + 116);
    if ( (v29 & 4) != 0 )
    {
      *(_DWORD *)(v7 + 116) = v29 | 0x400;
      TcpAbortTcbDelivery((_DWORD *)v7, 0xC0000120);
    }
    v27 = v5;
    v28 = (KSPIN_LOCK *)v7;
    goto LABEL_29;
  }
  *(_BYTE *)(v7 + 469) = 1;
  KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
  v8 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
  v9 = v7 + 88;
  v10 = v8;
  if ( *(_QWORD *)v9 != v9 )
  {
    v11 = *(_QWORD *)v9;
    v12 = *(_QWORD **)(v7 + 96);
    if ( *(_QWORD *)(*(_QWORD *)v9 + 8LL) != v9 || *v12 != v9 )
      __fastfail(3u);
    *v12 = v11;
    v13 = (_QWORD *)(v7 + 176);
    *(_QWORD *)(v11 + 8) = v12;
    *(_QWORD *)(v7 + 96) = v7 + 88;
    *(_QWORD *)v9 = v9;
    v14 = *(_QWORD *)(v7 + 176);
    v15 = *(_QWORD **)(v7 + 184);
    if ( *(_QWORD *)(v14 + 8) != v7 + 176 || (_QWORD *)*v15 != v13 )
      __fastfail(3u);
    *v15 = v14;
    *(_QWORD *)(v14 + 8) = v15;
    *(_QWORD *)(v7 + 184) = v7 + 176;
    *v13 = v13;
    --DWORD2(SecurityRod);
    if ( dword_1C01C9064 == 1
      && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 586) & 0x1000) != 0)
      && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
    {
      v16 = 23;
      v17 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
      if ( v17 )
        v18 = 23;
      else
        v18 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
      v19 = v17 != 0;
      if ( !v17 )
        v16 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
      v20 = InetFormatSockAddrAtDispatchLevel(
              *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL),
              ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
              1,
              *(__int128 **)(*(_QWORD *)(v7 + 24) + 16LL),
              *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
              *(_WORD *)(v7 + 114));
      v34[0] = v7;
      v34[1] = 0LL;
      v21 = SOCKADDR_SIZE(v18);
      LOBYTE(v22) = v19;
      v23 = v21;
      InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v7 + 16), v22, **(_QWORD **)(v7 + 24), *(_WORD *)(v7 + 112));
      v24 = SOCKADDR_SIZE(v16);
      Template_qbqbqqqpx(
        v26,
        (unsigned int)&TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
        (unsigned int)v34,
        v24,
        v25,
        v23,
        (__int64)v20,
        0,
        0,
        0,
        v7,
        0);
    }
    NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 488);
  }
  v27 = v10;
  v28 = &TcpCreateAndConnectTcbRateLimitSpinLock;
LABEL_29:
  KeReleaseSpinLock(v28, v27);
  TcpDereferenceTcb(v7);
  return 0LL;
}
