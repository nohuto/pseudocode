/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0008130
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C0007A50 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     SOCKADDR_SIZE @ 0x1C00014C8 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C003C854 (_InetDereferenceAf.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C003E9A0 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetGetCompartmentContext @ 0x1C0076000 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C007939C (TcpCheckAndDeplumbWakePattern.c)
 *     InetReleasePort @ 0x1C00A1A34 (InetReleasePort.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011956C (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     Template_phqp @ 0x1C0121730 (Template_phqp.c)
 *     Template_qbq @ 0x1C0122290 (Template_qbq.c)
 */

__int64 __fastcall TcpBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  char v5; // r15
  __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  ADDRESS_FAMILY v15; // r14
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // rcx
  UCHAR v19; // al
  __int64 v20; // rdx
  int v21; // ecx
  int v22; // eax
  __int64 v23; // rax
  PERESOURCE *CompartmentContext; // rax
  int v25; // ecx
  __int64 v26; // rbx
  __int64 v27; // rax
  KIRQL v28; // [rsp+40h] [rbp-39h]
  _QWORD v29[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v30[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v31[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v28 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  LOBYTE(v7) = v28;
  if ( a2 < 0 )
  {
    v22 = *(_DWORD *)(v2 + 12);
    if ( (v22 & 1) != 0 )
    {
      v6 = *(_WORD *)(v2 + 106);
      v5 = 1;
      *(_DWORD *)(v2 + 12) = v22 & 0xFFFFFFFE;
    }
    v23 = *(_QWORD *)(v2 + 24);
    *(_DWORD *)(v2 + 12) &= ~8u;
    *(_QWORD *)(v2 + 96) = v23;
    *(_QWORD *)(v2 + 88) = 0LL;
    *(_DWORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 24);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( dword_1C01DE0A4 == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      if ( (*(_DWORD *)(v2 + 12) & 8) != 0 )
        v15 = 23;
      else
        v15 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      v16 = *(unsigned __int16 *)(v2 + 106);
      v17 = *(_QWORD *)(v2 + 88);
      LOBYTE(v7) = (*(_DWORD *)(v2 + 12) & 8) != 0;
      v18 = *(_QWORD *)(v2 + 24);
      v30[1] = 0LL;
      v30[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v18, v7, v17, v16);
      v19 = SOCKADDR_SIZE(v15);
      Template_qbq(v21, (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE, (unsigned int)v30, v19, v20, 0);
      LOBYTE(v7) = v28;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 232), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( dword_1C01DE0A4 == 1 && (dword_1C01E4FD4 & 0x8000) != 0 )
    {
      v31[1] = 0LL;
      v31[0] = v2;
      Template_phqp(v25, (unsigned int)&TCP_RELEASE_PORT, (unsigned int)v31, v2, __ROR2__(v6, 8), 0, 0);
    }
    TcpCheckAndDeplumbWakePattern(
      *(_QWORD *)(v2 + 24),
      *(_QWORD *)(v2 + 88),
      *(unsigned __int16 *)(v2 + 106),
      v2 + 264,
      v2 + 144);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v11 = *(_QWORD *)(a1 + 32);
  if ( v11 )
  {
    v26 = *(_QWORD *)(a1 + 40);
    memset(&v29[1], 0, 0x28uLL);
    v29[0] = *(_QWORD *)(v26 + 40);
    v27 = *(_QWORD *)(v26 + 48);
    v29[3] = v11;
    (*(void (__fastcall **)(_QWORD *))(v27 + 184))(v29);
  }
  v12 = *(_QWORD *)(a1 + 40);
  if ( v12 && v12 != *(_QWORD *)(v2 + 24) )
    InetDereferenceAf(v12, v8, v9, v10);
  v13 = *(_QWORD *)(a1 + 8);
  if ( !*(_DWORD *)(v13 + 8) )
    KeBugCheck(0x1Cu);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v13 + 8), 0xFFFFFFFF) == 1 )
  {
    if ( KeGetCurrentIrql() )
    {
      NetioInsertWorkQueue(&TcpCleanupEndpointWorkQueue, v13 + 120);
    }
    else
    {
      *(_QWORD *)(v13 + 120) = 0LL;
      TcpCleanupEndpointWorkQueueRoutine();
    }
  }
  return FsbFree(a1);
}
