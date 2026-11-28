/*
 * XREFs of TcpCreateListenerInspectComplete @ 0x1C0067FB0
 * Callers:
 *     TcpCreateListenerWorkQueueRoutine @ 0x1C00679D0 (TcpCreateListenerWorkQueueRoutine.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCloseEndpoint @ 0x1C00645E8 (TcpCloseEndpoint.c)
 *     TcpCloseListener @ 0x1C00902EC (TcpCloseListener.c)
 *     TcpCleanupListenerWorkQueueRoutine @ 0x1C0090540 (TcpCleanupListenerWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0pqbqqqq @ 0x1C0128994 (McTemplateK0pqbqqqq.c)
 *     InetReplacePortEndpoint @ 0x1C01B3110 (InetReplacePortEndpoint.c)
 */

__int64 __fastcall TcpCreateListenerInspectComplete(__int64 a1, int a2)
{
  char v2; // r15
  __int64 v4; // r14
  void *v5; // rcx
  bool v7; // si
  __int16 v8; // bx
  KIRQL v9; // r15
  __int64 v10; // rcx
  __int64 v11; // r8
  __int64 v12; // rax
  int v13; // ebx
  __int64 result; // rax
  KIRQL v15; // al
  int v16; // r15d
  ADDRESS_FAMILY v17; // r12
  unsigned __int8 ProcessId; // al
  __int64 v19; // r9
  __int64 v20; // rdx
  __int64 v21; // r8
  char v22; // bl
  __int64 v23; // rcx
  UCHAR v24; // al
  __int64 v25; // r8
  unsigned __int16 v26; // bx
  unsigned __int16 v27; // dx
  __int64 v28; // rcx
  __int64 v29; // rdx
  _QWORD *CompartmentContext; // rax
  char v31; // cl
  __int64 v32; // [rsp+30h] [rbp-69h]
  char v33; // [rsp+50h] [rbp-49h]
  KIRQL v34; // [rsp+51h] [rbp-48h]
  int v35; // [rsp+54h] [rbp-45h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+60h] [rbp-39h] BYREF
  struct _KLOCK_QUEUE_HANDLE v37; // [rsp+78h] [rbp-21h] BYREF
  _QWORD v38[2]; // [rsp+90h] [rbp-9h] BYREF
  _QWORD v39[2]; // [rsp+A0h] [rbp+7h] BYREF

  v2 = *(_BYTE *)(a1 + 160);
  v4 = *(_QWORD *)(a1 + 152);
  v5 = *(void **)(a1 + 184);
  v33 = v2;
  if ( v5 )
    ExFreePoolWithTag(v5, 0);
  if ( a2 < 0 )
  {
    if ( *(_BYTE *)(a1 + 296) )
    {
      v28 = *(_QWORD *)(a1 + 80);
      v29 = *(_QWORD *)(a1 + 304);
      *(_QWORD *)(a1 + 304) = *(_QWORD *)(v28 + 608);
      *(_QWORD *)(v28 + 608) = v29;
      *(_QWORD *)(v28 + 320) = 0LL;
      *(_QWORD *)(*(_QWORD *)(a1 + 152) + 72LL) = *(_QWORD *)(a1 + 80);
      *(_QWORD *)(a1 + 80) = 0LL;
    }
    if ( *(_BYTE *)(a1 + 161) )
    {
      CompartmentContext = (_QWORD *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(a1 + 88));
      InetReplacePortEndpoint(*CompartmentContext, *(unsigned __int16 *)(a1 + 114), a1 + 120, v4 + 112, 1);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
      {
        v31 = __ROR2__(*(_WORD *)(a1 + 114), 8);
        v39[1] = 0LL;
        v32 = *(_QWORD *)(a1 + 152);
        v39[0] = a1;
        McTemplateK0phqp(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_REPLACE_PORT,
          (unsigned int)v39,
          a1,
          v31,
          0,
          v32);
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
    if ( (dword_1C01F6F34 & 4) != 0 )
    {
      v15 = KfRaiseIrql(2u);
      v34 = v15;
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 4) != 0 )
      {
        v16 = (*(_DWORD *)(a1 + 28) >> 3) & 1;
        if ( v16 )
          v17 = 23;
        else
          v17 = *(_WORD *)(*(_QWORD *)(a1 + 40) + 24LL);
        ProcessId = (unsigned __int8)PsGetProcessId(*(PEPROCESS *)(a1 + 48));
        v19 = *(unsigned __int16 *)(a1 + 114);
        LOBYTE(v20) = v16;
        v21 = *(_QWORD *)(a1 + 96);
        v22 = ProcessId;
        v23 = *(_QWORD *)(a1 + 40);
        v38[1] = 0LL;
        v38[0] = a1;
        InetFormatLocalSockAddrAtDispatchLevel(v23, v20, v21, v19);
        v24 = SOCKADDR_SIZE(v17);
        McTemplateK0pqbqqqq(
          (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
          (unsigned int)&TCP_LISTENER_ACTIVATED,
          (unsigned int)v38,
          a1,
          v24,
          v25,
          0,
          v22,
          0,
          0);
        v15 = v34;
      }
      KeLowerIrql(v15);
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
    *(_DWORD *)(a1 + 28) |= 4u;
    v8 = *(_WORD *)(a1 + 114);
    v9 = KfRaiseIrql(2u);
    _InterlockedAdd(&dword_1C01F7188, 1u);
    if ( !KeTestSpinLock(&qword_1C01F7180) )
    {
      _InterlockedDecrement(&dword_1C01F7188);
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&qword_1C01F7180, &v37);
      _InterlockedAdd(&dword_1C01F7188, 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v37);
    }
    v10 = qword_1C01F7DC0;
    v11 = 0LL;
    if ( (__int64 *)qword_1C01F7DC0 != &qword_1C01F7DC0 )
    {
      v26 = __ROR2__(v8, 8);
      do
      {
        v11 = v10;
        v27 = __ROR2__(*(_WORD *)(v10 + 16), 8);
        if ( v27 <= v26 && v26 < (unsigned __int16)(v27 + *(_WORD *)(v10 + 18)) )
          break;
        v10 = *(_QWORD *)v10;
      }
      while ( (__int64 *)v10 != &qword_1C01F7DC0 );
    }
    v12 = 0LL;
    if ( (__int64 *)v10 != &qword_1C01F7DC0 )
      v12 = v11;
    if ( v12 )
    {
      v13 = 0;
      v35 = *(_DWORD *)(v12 + 20);
    }
    else
    {
      v13 = -1073741275;
    }
    _InterlockedDecrement(&dword_1C01F7188);
    KeLowerIrql(v9);
    if ( v13 >= 0 )
      v7 = v35 != 0;
    *(_DWORD *)(a1 + 28) = *(_DWORD *)(a1 + 28) & 0xFFFFFFEF | (16 * v7);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    if ( !*(_DWORD *)(a1 + 24) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 24), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        result = NetioInsertWorkQueue(&TcpCleanupListenerWorkQueue, a1 + 128);
      }
      else
      {
        *(_QWORD *)(a1 + 128) = 0LL;
        result = TcpCleanupListenerWorkQueueRoutine();
      }
    }
    v2 = v33;
  }
  if ( v4 )
  {
    if ( !v2 )
      TcpCloseEndpoint((_BYTE *)v4, 0LL);
    if ( !*(_DWORD *)(v4 + 8) )
      KeBugCheck(0x1Cu);
    result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v4 + 8), 0xFFFFFFFF);
    if ( (_DWORD)result == 1 )
    {
      if ( KeGetCurrentIrql() )
      {
        return NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v4 + 120);
      }
      else
      {
        *(_QWORD *)(v4 + 120) = 0LL;
        return (__int64)TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v4 + 120));
      }
    }
  }
  return result;
}
