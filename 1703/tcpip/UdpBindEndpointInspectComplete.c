/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0134830
 * Callers:
 *     <none>
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x1C003BD90 (UdpCleanupEndpointWorkQueueRoutine.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C003DDC4 (UdpCheckAndDeplumbWakePattern.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqp @ 0x1C0134554 (Template_qbqp.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r14
  __int16 v6; // r12
  KIRQL v7; // r15
  BOOL v8; // edx
  ADDRESS_FAMILY v9; // bx
  __int16 v10; // r9
  __int64 v11; // r8
  __int64 v12; // rcx
  UCHAR v13; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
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
      v7 = KfRaiseIrql(2u);
      if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = (*(_DWORD *)(v2 + 20) & 0x20) != 0;
        if ( (*(_DWORD *)(v2 + 20) & 0x20) != 0 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        v10 = *(_WORD *)(v2 + 120);
        v11 = *(_QWORD *)(v2 + 96);
        v12 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)v27.Data4 = 0LL;
        *(_QWORD *)&v27.Data1 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v12, v8, v11, v10);
        v13 = SOCKADDR_SIZE(v9);
        Template_qbqp(v15, &UDP_BIND_ENDPOINT_COMPLETE, &v27, v13, v14, 0, v2);
      }
      KeLowerIrql(v7);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 280), 0, 1, 0);
  if ( v5 )
  {
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(UdpCompartmentSet, **(_DWORD **)(v2 + 72));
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
