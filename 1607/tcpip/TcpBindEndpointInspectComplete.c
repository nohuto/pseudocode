/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C005EFA0
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C005F0F0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     InetGetCompartmentContext @ 0x1C0019A34 (InetGetCompartmentContext.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0065E80 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C0084D90 (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C008780C (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C012247C (Template_phqp.c)
 *     Template_qbq @ 0x1C0122EF0 (Template_qbq.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r15
  __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // r14
  __int64 v9; // rcx
  __int64 v10; // rdx
  ADDRESS_FAMILY v12; // r14
  __int64 v13; // r9
  __int64 v14; // r8
  __int64 v15; // rcx
  UCHAR v16; // al
  __int64 v17; // rdx
  int v18; // ecx
  int v19; // eax
  __int64 v20; // rax
  PERESOURCE *CompartmentContext; // rax
  int v22; // ecx
  __int64 v23; // rbx
  __int64 v24; // rax
  KIRQL v25; // [rsp+40h] [rbp-39h]
  _QWORD v26[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v27[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v28[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v25 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  LOBYTE(v7) = v25;
  if ( a2 < 0 )
  {
    v19 = *(_DWORD *)(v2 + 12);
    if ( (v19 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      *(_DWORD *)(v2 + 12) = v19 & 0xFFFFFFFE;
    }
    v20 = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) &= ~8u;
    *(_QWORD *)(v2 + 96) = v20;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( dword_1C01C9064 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( ((*(_DWORD *)(v2 + 12) >> 3) & 1) != 0 )
        v12 = 23;
      else
        v12 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      v13 = *(unsigned __int16 *)(v2 + 106);
      v14 = *(_QWORD *)(v2 + 88);
      LOBYTE(v7) = ((*(_DWORD *)(v2 + 12) >> 3) & 1) != 0;
      v15 = *(_QWORD *)(v2 + 24);
      v27[1] = 0LL;
      v27[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v15, v7, v14, v13);
      v16 = SOCKADDR_SIZE(v12);
      Template_qbq(v18, (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE, (unsigned int)v27, v16, v17, 0);
      LOBYTE(v7) = v25;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 232), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(_DWORD **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01C9064 == 1 && (dword_1C01CFF34 & 0x8000) != 0 )
    {
      v28[1] = 0LL;
      v28[0] = v2;
      Template_phqp(v22, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v28, v2, __ROR2__(v6, 8), 0, 0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 88),
      *(unsigned __int16 *)(v2 + 106),
      v2 + 264,
      v2 + 144);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v8 = *(_QWORD *)(a1 + 32);
  if ( v8 )
  {
    v23 = *(_QWORD *)(a1 + 40);
    memset(&v26[1], 0, 0x28uLL);
    v26[0] = *(_QWORD *)(v23 + 40);
    v24 = *(_QWORD *)(v23 + 48);
    v26[3] = v8;
    (*(void (__fastcall **)(_QWORD *))(v24 + 184))(v26);
  }
  v9 = *(_QWORD *)(a1 + 40);
  if ( v9 && v9 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v9);
  v10 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v10 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v10 + 8), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v10 + 120);
    }
    else
    {
      *(_QWORD *)(v10 + 120) = 0LL;
      TcpCleanupEndpointWorkQueueRoutine();
    }
  }
  return FsbFree(a1);
}
