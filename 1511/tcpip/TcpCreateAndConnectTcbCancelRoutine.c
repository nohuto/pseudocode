/*
 * XREFs of TcpCreateAndConnectTcbCancelRoutine @ 0x1C00843B4
 * Callers:
 *     TcpTlProviderCancel @ 0x1C00843A0 (TcpTlProviderCancel.c)
 * Callees:
 *     TcpDereferenceTcb @ 0x1C00592E4 (TcpDereferenceTcb.c)
 *     TcpAbortTcbDelivery @ 0x1C0059338 (TcpAbortTcbDelivery.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     InetFormatSockAddrAtDispatchLevel @ 0x1C0116394 (InetFormatSockAddrAtDispatchLevel.c)
 *     Template_qbqbqqqp @ 0x1C011CC70 (Template_qbqbqqqp.c)
 */

__int64 __fastcall TcpCreateAndConnectTcbCancelRoutine(__int64 a1, __int64 a2)
{
  char *v4; // rbx
  KIRQL v5; // di
  _QWORD *v6; // rax
  __int64 v7; // rsi
  int v8; // eax
  KIRQL v9; // dl
  KSPIN_LOCK *v10; // rcx
  KIRQL v12; // al
  __int64 v13; // rcx
  KIRQL v14; // r15
  __int64 v15; // r8
  _QWORD *v16; // rdx
  _QWORD *v17; // rax
  __int64 v18; // rdx
  _QWORD *v19; // rcx
  ADDRESS_FAMILY v20; // bp
  int v21; // ecx
  ADDRESS_FAMILY v22; // bx
  bool v23; // r14
  __int64 v24; // rdi
  UCHAR v25; // al
  __int64 v26; // rdx
  int v27; // ebx
  UCHAR v28; // al
  __int64 v29; // rdx
  int v30; // ecx
  __int64 Buffer; // [rsp+60h] [rbp-48h] BYREF
  PVOID NodeOrParent; // [rsp+68h] [rbp-40h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+70h] [rbp-38h] BYREF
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
  if ( (*(_BYTE *)(v7 + 120) & 1) != 0 )
  {
    KeAcquireSpinLockAtDpcLevel((PKSPIN_LOCK)v4);
    if ( !*(_BYTE *)(v7 + 468) )
    {
      *(_BYTE *)(v7 + 469) = 1;
      KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
      KeReleaseSpinLock((PKSPIN_LOCK)v7, v5);
      v12 = KeAcquireSpinLockRaiseToDpc(&TcpCreateAndConnectTcbRateLimitSpinLock);
      v13 = v7 + 88;
      v14 = v12;
      if ( *(_QWORD *)v13 != v13 )
      {
        v15 = *(_QWORD *)v13;
        v16 = *(_QWORD **)(v7 + 96);
        if ( *(_QWORD *)(*(_QWORD *)v13 + 8LL) != v13 || *v16 != v13 )
          __fastfail(3u);
        *v16 = v15;
        v17 = (_QWORD *)(v7 + 176);
        *(_QWORD *)(v15 + 8) = v16;
        *(_QWORD *)(v7 + 96) = v7 + 88;
        *(_QWORD *)v13 = v13;
        v18 = *(_QWORD *)(v7 + 176);
        v19 = *(_QWORD **)(v7 + 184);
        if ( *(_QWORD *)(v18 + 8) != v7 + 176 || (_QWORD *)*v19 != v17 )
          __fastfail(3u);
        *v19 = v18;
        *(_QWORD *)(v18 + 8) = v19;
        *(_QWORD *)(v7 + 184) = v7 + 176;
        *v17 = v17;
        --DWORD2(SecurityRod);
        if ( dword_1C01B8064 == 1
          && (!TcpipTraceFiltersExist || (*(_WORD *)(v7 + 578) & 0x1000) != 0)
          && (Microsoft_Windows_TCPIPEnableBits & 0x80u) != 0 )
        {
          v20 = 23;
          v21 = (*(_DWORD *)(v7 + 116) >> 4) & 1;
          if ( v21 )
            v22 = 23;
          else
            v22 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v23 = v21 != 0;
          if ( !v21 )
            v20 = *(_WORD *)(*(_QWORD *)(v7 + 16) + 24LL);
          v24 = InetFormatSockAddrAtDispatchLevel(
                  *(unsigned __int16 *)(*(_QWORD *)(v7 + 16) + 24LL),
                  ((*(_DWORD *)(v7 + 116) >> 4) & 1) != 0,
                  1,
                  *(_QWORD *)(*(_QWORD *)(v7 + 24) + 16LL),
                  *(_DWORD *)(*(_QWORD *)(v7 + 24) + 8LL),
                  *(_WORD *)(v7 + 114));
          v34[0] = v7;
          v34[1] = 0LL;
          v25 = SOCKADDR_SIZE(v22);
          LOBYTE(v26) = v23;
          v27 = v25;
          InetFormatLocalSockAddrAtDispatchLevel(
            *(_QWORD *)(v7 + 16),
            v26,
            **(_QWORD **)(v7 + 24),
            *(unsigned __int16 *)(v7 + 112));
          v28 = SOCKADDR_SIZE(v20);
          Template_qbqbqqqp(
            v30,
            (unsigned int)&TCP_CONNECT_TCB_RATE_LIMIT_CANCEL,
            (unsigned int)v34,
            v28,
            v29,
            v27,
            v24,
            0,
            0,
            0,
            v7);
        }
        NetioInsertWorkQueue(&TcpCreateAndConnectTcbRateLimitWorkQueue, v7 + 480);
      }
      v9 = v14;
      v10 = &TcpCreateAndConnectTcbRateLimitSpinLock;
      goto LABEL_10;
    }
    KeReleaseSpinLockFromDpcLevel((PKSPIN_LOCK)v4);
  }
  v8 = *(_DWORD *)(v7 + 116);
  if ( (v8 & 4) != 0 )
  {
    *(_DWORD *)(v7 + 116) = v8 | 0x400;
    TcpAbortTcbDelivery(v7, -1073741536);
  }
  v9 = v5;
  v10 = (KSPIN_LOCK *)v7;
LABEL_10:
  KeReleaseSpinLock(v10, v9);
  TcpDereferenceTcb(v7);
  return 0LL;
}
