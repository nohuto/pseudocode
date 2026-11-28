/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C013B600
 * Callers:
 *     <none>
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C008FEE0 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0qbqp @ 0x1C013B334 (McTemplateK0qbqp.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C013B87C (UdpCheckAndDeplumbWakePattern.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r14
  __int16 v6; // r12
  int v7; // edx
  KIRQL v8; // r15
  int v9; // ecx
  ADDRESS_FAMILY v10; // bx
  __int16 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  UCHAR v14; // al
  __int64 v15; // rdx
  int v16; // eax
  __int64 v17; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v19; // rbp
  __int64 v20; // rbx
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v26[6]; // [rsp+58h] [rbp-80h] BYREF
  GUID v27; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v16 = *(_DWORD *)(v2 + 20);
    if ( (v16 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 120);
      *(_DWORD *)(v2 + 20) = v16 & 0xFFFFFFFE;
      v5 = 1;
    }
    v17 = *(_QWORD *)(v2 + 32);
    *(_DWORD *)(v2 + 20) &= ~0x20u;
    *(_QWORD *)(v2 + 104) = v17;
    *(_QWORD *)(v2 + 96) = 0LL;
    *(_WORD *)(v2 + 124) = 0;
    *(_WORD *)(v2 + 120) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 32);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v8 = KfRaiseIrql(2u);
      if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v9 = (*(_DWORD *)(v2 + 20) >> 5) & 1;
        if ( v9 )
          v10 = 23;
        else
          v10 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        v11 = *(_WORD *)(v2 + 120);
        v12 = *(_QWORD *)(v2 + 96);
        LOBYTE(v7) = v9;
        v13 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v13, v7, v12, v11);
        v14 = SOCKADDR_SIZE(v10);
        McTemplateK0qbqp(&MICROSOFT_TCPIP_PROVIDER_Context, &UDP_BIND_ENDPOINT_COMPLETE, &v27, v14, v15, 0, v2);
      }
      KeLowerIrql(v8);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 280), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(
                                         (KSPIN_LOCK *)UdpCompartmentSet,
                                         **(_DWORD **)(v2 + 72));
    InetReleasePort(*CompartmentContext, v6, v2 + 112, 0LL);
    UdpCheckAndDeplumbWakePattern(v2);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v19 = *(_QWORD *)(a1 + 32);
  if ( v19 )
  {
    v20 = *(_QWORD *)(a1 + 40);
    memset(&v26[1], 0, 0x28uLL);
    v26[0] = *(_QWORD *)(v20 + 40);
    v21 = *(_QWORD *)(v20 + 48);
    v26[3] = v19;
    (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v26);
  }
  v22 = *(_QWORD *)(a1 + 40);
  if ( v22 && v22 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v22);
  v23 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v23 + 16), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&UdpCleanupEndpointWorkQueue, v23 + 160);
    }
    else
    {
      *(_QWORD *)(v23 + 160) = 0LL;
      UdpCleanupEndpointWorkQueueRoutine((_QWORD *)(v23 + 160));
    }
  }
  return FsbFree(a1);
}
