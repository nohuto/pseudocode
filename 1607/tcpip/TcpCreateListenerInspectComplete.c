/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0087270
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00869C0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     TcpCloseListener @ 0x1C0084C94 (TcpCloseListener.c)
 *     TcpDereferenceEndpoint @ 0x1C008758C (TcpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1C00875DC (TcpDereferenceListener.c)
 *     TcpMppIsCandidate @ 0x1C008761C (TcpMppIsCandidate.c)
 *     InetReplacePortEndpoint @ 0x1C0087704 (InetReplacePortEndpoint.c)
 *     TcpCloseEndpoint @ 0x1C0096DE4 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_pqbqqqqx @ 0x1C0124BB8 (Template_pqbqqqqx.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // si
  KSPIN_LOCK *v4; // r14
  void *v5; // rcx
  KIRQL v7; // r13
  bool v8; // r12
  ADDRESS_FAMILY v9; // r15
  __int64 v10; // rcx
  char ProcessStartKey; // al
  __int64 v12; // rdx
  char v13; // bl
  UCHAR v14; // al
  int v15; // ecx
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 result; // rax
  __int64 v19; // rcx
  __int64 v20; // rdx
  _QWORD *CompartmentContext; // rax
  int v22; // ecx
  __int64 v23; // [rsp+30h] [rbp-59h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+68h] [rbp-21h] BYREF
  _QWORD v25[2]; // [rsp+80h] [rbp-9h] BYREF
  _QWORD v26[2]; // [rsp+90h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(KSPIN_LOCK **)(a1 + 152);
  v5 = *(void **)(a1 + 184);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v19 = *(_QWORD *)(a1 + 80);
      v20 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v19 + 560);
      *(_QWORD *)(v19 + 560) = v20;
      *(_QWORD *)(v19 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, (_DWORD)v4 + 112, 1);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
      {
        v22 = *(unsigned __int16 *)(a1 + 114);
        LOWORD(v22) = __ROR2__(v22, 8);
        v26[1] = 0LL;
        v23 = *(_QWORD *)(a1 + 152);
        v26[0] = a1;
        Template_phqp(v22, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v26, a1, v22, 0, v23);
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
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    *(_DWORD *)(a1 + 28) |= 2u;
    _InterlockedIncrement((volatile signed __int32 *)(a1 + 24));
    if ( (dword_1C01CFF34 & 4) != 0 )
    {
      v7 = KfRaiseIrql(2u);
      if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 4) != 0 )
      {
        v8 = ((*(_DWORD *)(a1 + 28) >> 3) & 1) != 0;
        if ( ((*(_DWORD *)(a1 + 28) >> 3) & 1) != 0 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        v10 = *(_QWORD *)(a1 + 48);
        v25[1] = 0LL;
        v25[0] = a1;
        ProcessStartKey = PsGetProcessStartKey(v10);
        LOBYTE(v12) = v8;
        v13 = ProcessStartKey;
        InetFormatLocalSockAddrAtDispatchLevel(
          *(_QWORD *)(a1 + 40),
          v12,
          *(_QWORD *)(a1 + 96),
          *(unsigned __int16 *)(a1 + 114));
        v14 = SOCKADDR_SIZE(v9);
        Template_pqbqqqqx(v15, (unsigned int)&TCP_LISTENER_ACTIVATED, (unsigned int)v25, a1, v14, v16, 0, 0, 0, 0, v13);
      }
      KeLowerIrql(v7);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedIncrement(&TcpListenerCount);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v17 = *(unsigned __int16 *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    *(_DWORD *)(a1 + 28) ^= (*(_DWORD *)(a1 + 28) ^ (16 * (unsigned __int8)TcpMppIsCandidate(0LL, v17, 0LL))) & 0x10;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    result = TcpDereferenceListener(a1);
  }
  if ( v4 )
  {
    if ( !v2 )
      TcpCloseEndpoint(v4);
    return TcpDereferenceEndpoint(v4);
  }
  return result;
}
