/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0066220
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00663E0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     TcpMppIsCandidate @ 0x1C0066094 (TcpMppIsCandidate.c)
 *     InetReplacePortEndpoint @ 0x1C00660E4 (InetReplacePortEndpoint.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     TcpDereferenceEndpoint @ 0x1C0066370 (TcpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1C00663A4 (TcpDereferenceListener.c)
 *     TcpCloseListener @ 0x1C007BBA4 (TcpCloseListener.c)
 *     SOCKADDR_SIZE @ 0x1C007C020 (SOCKADDR_SIZE.c)
 *     TcpCloseEndpoint @ 0x1C00AC4E0 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00BCA90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C0116348 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C011C1F0 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C011E7A4 (Template_pqbqqqq.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  KSPIN_LOCK *v2; // rdi
  char v4; // r12
  _QWORD *v6; // rcx
  __int16 v7; // dx
  __int64 result; // rax
  KIRQL v9; // r14
  _BOOL8 v10; // rdx
  ADDRESS_FAMILY v11; // si
  __int64 v12; // r9
  __int64 v13; // r8
  __int64 v14; // rcx
  UCHAR v15; // al
  int v16; // ecx
  __int64 v17; // r8
  __int64 v18; // rcx
  __int64 v19; // rdx
  int v20; // ecx
  __int64 v21; // [rsp+30h] [rbp-29h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v23[2]; // [rsp+68h] [rbp+Fh] BYREF
  _QWORD v24[2]; // [rsp+78h] [rbp+1Fh] BYREF

  v2 = *(KSPIN_LOCK **)(a1 + 152);
  v4 = *(_BYTE *)(a1 + 160);
  v6 = *(_QWORD **)(a1 + 184);
  if ( v6 )
    ExFreePoolWithTag(v6, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v18 = *(_QWORD *)(a1 + 80);
      v19 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v18 + 560);
      *(_QWORD *)(v18 + 320) = 0LL;
      *(_QWORD *)(v18 + 560) = v19;
      v6 = *(_QWORD **)(a1 + 152);
      v6[9] = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      InetReplacePortEndpoint((__int64)v6, *(_WORD *)(a1 + 114), a1 + 120, (unsigned __int64)(v2 + 14), 1u);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 0x8000) != 0 )
      {
        v20 = *(unsigned __int16 *)(a1 + 114);
        LOWORD(v20) = __ROR2__(v20, 8);
        v23[1] = 0LL;
        v21 = *(_QWORD *)(a1 + 152);
        v23[0] = a1;
        Template_phqp(v20, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v23, a1, v20, 0, v21);
      }
      *(_DWORD *)(*(_QWORD *)(a1 + 152) + 12LL) |= 1u;
      *(_DWORD *)(a1 + 28) &= ~1u;
    }
    (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      (unsigned int)a2,
      0LL,
      0LL);
    result = TcpCloseListener(a1, 0LL);
  }
  else
  {
    RtlAcquireWriteLock(a1 + 8, &LockHandle);
    *(_DWORD *)(a1 + 28) |= 2u;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
    if ( (dword_1C01BECB4 & 4) != 0 )
    {
      v9 = KfRaiseIrql(2u);
      if ( dword_1C01B8064 == 1 && (dword_1C01BECB4 & 4) != 0 )
      {
        v10 = ((*(_DWORD *)(a1 + 28) >> 3) & 1) != 0;
        if ( ((*(_DWORD *)(a1 + 28) >> 3) & 1) != 0 )
          v11 = 23;
        else
          v11 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        v12 = *(unsigned __int16 *)(a1 + 114);
        v13 = *(_QWORD *)(a1 + 96);
        v14 = *(_QWORD *)(a1 + 40);
        v24[1] = 0LL;
        v24[0] = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v14, v10, v13, v12);
        v15 = SOCKADDR_SIZE(v11);
        Template_pqbqqqq(v16, (unsigned int)&TCP_LISTENER_ACTIVATED, (unsigned int)v24, a1, v15, v17, 0, 0, 0, 0);
      }
      KeLowerIrql(v9);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    RtlAcquireWriteLock(a1 + 8, &LockHandle);
    v7 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    *(_DWORD *)(a1 + 28) ^= (*(_DWORD *)(a1 + 28) ^ (16 * TcpMppIsCandidate(0LL, v7, 0))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v2 )
  {
    if ( !v4 )
      TcpCloseEndpoint(v2);
    return TcpDereferenceEndpoint(v2);
  }
  return result;
}
