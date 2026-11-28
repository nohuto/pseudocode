/*
 * XREFs of UdpBindEndpointInspectComplete @ 0x1C0136250
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     UdpCheckAndDeplumbWakePattern @ 0x1C0064F10 (UdpCheckAndDeplumbWakePattern.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     UdpDereferenceEndpoint @ 0x1C00ACB30 (UdpDereferenceEndpoint.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_qbqp @ 0x1C0135FBC (Template_qbqp.c)
 */

__int64 __fastcall UdpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // bp
  __int16 v6; // r15
  KIRQL v7; // r14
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
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+40h] [rbp-98h] BYREF
  _QWORD v25[6]; // [rsp+58h] [rbp-80h] BYREF
  GUID v26; // [rsp+88h] [rbp-50h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  RtlAcquireWriteLock(v2, &LockHandle);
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
      if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
      {
        v8 = ((*(_DWORD *)(v2 + 20) >> 5) & 1) != 0;
        if ( ((*(_DWORD *)(v2 + 20) >> 5) & 1) != 0 )
          v9 = 23;
        else
          v9 = *(_WORD *)(*(_QWORD *)(v2 + 32) + 24LL);
        v10 = *(_WORD *)(v2 + 120);
        v11 = *(_QWORD *)(v2 + 96);
        v12 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)v26.Data4 = 0LL;
        *(_QWORD *)&v26.Data1 = v2;
        InetFormatLocalSockAddrAtDispatchLevel(v12, v8, v11, v10);
        v13 = SOCKADDR_SIZE(v9);
        Template_qbqp(v15, &UDP_BIND_ENDPOINT_COMPLETE, &v26, v13, v14, 0, v2);
      }
      KeLowerIrql(v7);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 272), 0, 1, 0);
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
    memset(&v25[1], 0, 0x28uLL);
    v25[0] = *(_QWORD *)(v20 + 40);
    v21 = *(_QWORD *)(v20 + 48);
    v25[3] = v19;
    (*(void (__fastcall **)(_QWORD *))(v21 + 184))(v25);
  }
  v22 = *(_QWORD *)(a1 + 40);
  if ( v22 && v22 != *(_QWORD *)(v2 + 32) )
    InetDereferenceAf(v22);
  UdpDereferenceEndpoint(*(_QWORD *)(a1 + 8));
  return FsbFree(a1);
}
