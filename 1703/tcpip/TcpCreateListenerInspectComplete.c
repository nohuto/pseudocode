/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0047E50
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C0047A70 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     TcpPortPropertyGetAllParameters @ 0x1C0047FBC (TcpPortPropertyGetAllParameters.c)
 *     TcpDereferenceEndpoint @ 0x1C004B788 (TcpDereferenceEndpoint.c)
 *     TcpDereferenceListener @ 0x1C004B7CC (TcpDereferenceListener.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     TcpCloseListener @ 0x1C00A180C (TcpCloseListener.c)
 *     TcpCloseEndpoint @ 0x1C00AD990 (TcpCloseEndpoint.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_pqbqqqq @ 0x1C0124098 (Template_pqbqqqq.c)
 *     InetReplacePortEndpoint @ 0x1C01A08BC (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // r14
  KSPIN_LOCK *v4; // r15
  void *v5; // rcx
  BOOL v7; // esi
  __int16 v8; // ax
  __int64 result; // rax
  KIRQL v10; // al
  bool v11; // r13
  ADDRESS_FAMILY v12; // r12
  unsigned __int8 ProcessId; // al
  __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // r8
  char v17; // bl
  __int64 v18; // rcx
  UCHAR v19; // al
  int v20; // ecx
  __int64 v21; // r8
  __int64 v22; // rcx
  __int64 v23; // rdx
  _QWORD *CompartmentContext; // rax
  int v25; // ecx
  __int64 v26; // [rsp+30h] [rbp-49h]
  KIRQL v27; // [rsp+50h] [rbp-29h]
  _WORD v28[2]; // [rsp+54h] [rbp-25h] BYREF
  int v29; // [rsp+58h] [rbp-21h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-19h] BYREF
  _QWORD v31[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v32[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(KSPIN_LOCK **)(a1 + 152);
  v5 = *(void **)(a1 + 184);
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v22 = *(_QWORD *)(a1 + 80);
      v23 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v22 + 608);
      *(_QWORD *)(v22 + 608) = v23;
      *(_QWORD *)(v22 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, (_DWORD)v4 + 112, 1);
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
      {
        v25 = *(unsigned __int16 *)(a1 + 114);
        LOWORD(v25) = __ROR2__(v25, 8);
        v32[1] = 0LL;
        v26 = *(_QWORD *)(a1 + 152);
        v32[0] = a1;
        Template_phqp(v25, (unsigned int)&TCP_REPLACE_PORT, (unsigned int)v32, a1, v25, 0, v26);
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
    v7 = 1;
    _InterlockedAdd((volatile signed __int32 *)(a1 + 24), 1u);
    if ( (dword_1C01E4FD4 & 4) != 0 )
    {
      v10 = KfRaiseIrql(2u);
      v27 = v10;
      if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 4) != 0 )
      {
        v11 = (*(_DWORD *)(a1 + 28) & 8) != 0;
        if ( (*(_DWORD *)(a1 + 28) & 8) != 0 )
          v12 = 23;
        else
          v12 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
        v14 = *(unsigned __int16 *)(a1 + 114);
        LOBYTE(v15) = v11;
        v16 = *(_QWORD *)(a1 + 96);
        v17 = ProcessId;
        v18 = *(_QWORD *)(a1 + 40);
        v31[1] = 0LL;
        v31[0] = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v18, v15, v16, v14);
        v19 = SOCKADDR_SIZE(v12);
        Template_pqbqqqq(v20, (unsigned int)&TCP_LISTENER_ACTIVATED, (unsigned int)v31, a1, v19, v21, 0, v17, 0, 0);
        v10 = v27;
      }
      KeLowerIrql(v10);
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    _InterlockedAdd(&TcpListenerCount, 1u);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, __int64 (__fastcall **)()))(a1 + 136))(
      *(_QWORD *)(a1 + 144),
      0LL,
      a1,
      TcpTlProviderListenDispatch);
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 8), &LockHandle);
    while ( *(_DWORD *)(a1 + 16) )
      ;
    v8 = *(_WORD *)(a1 + 114);
    *(_DWORD *)(a1 + 28) |= 4u;
    v28[0] = v8;
    v28[1] = 1;
    if ( (int)TcpPortPropertyGetAllParameters(v28, &v29, 0LL) >= 0 )
      v7 = v29 != 0;
    *(_DWORD *)(a1 + 28) = (16 * v7) | *(_DWORD *)(a1 + 28) & 0xFFFFFFEF;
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
