/*
 * XREFs of TcpBindEndpointInspectComplete @ 0x1C0071F30
 * Callers:
 *     TcpBindEndpointRequestInspectComplete @ 0x1C00717A0 (TcpBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     TcpCleanupEndpointWorkQueueRoutine @ 0x1C0037640 (TcpCleanupEndpointWorkQueueRoutine.c)
 *     InetReleasePort @ 0x1C0090840 (InetReleasePort.c)
 *     InetGetCompartmentContext @ 0x1C009E2E4 (InetGetCompartmentContext.c)
 *     TcpCheckAndDeplumbWakePattern @ 0x1C00A1B0C (TcpCheckAndDeplumbWakePattern.c)
 *     __security_check_cookie @ 0x1C00BB450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     McTemplateK0phqp @ 0x1C0122020 (McTemplateK0phqp.c)
 *     McTemplateK0qbq @ 0x1C0122BE0 (McTemplateK0qbq.c)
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
  int v12; // ecx
  ADDRESS_FAMILY v13; // r14
  __int64 v14; // r9
  __int64 v15; // r8
  __int64 v16; // rcx
  UCHAR v17; // al
  __int64 v18; // rdx
  int v19; // eax
  __int64 v20; // rax
  PERESOURCE *CompartmentContext; // rax
  __int64 v22; // rbx
  __int64 v23; // rax
  KIRQL v24; // [rsp+40h] [rbp-39h]
  _QWORD v25[6]; // [rsp+48h] [rbp-31h] BYREF
  _QWORD v26[2]; // [rsp+78h] [rbp-1h] BYREF
  _QWORD v27[2]; // [rsp+88h] [rbp+Fh] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  v5 = 0;
  v6 = 0;
  v24 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)v2);
  LOBYTE(v7) = v24;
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
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (Microsoft_Windows_TCPIPEnableBits & 8) != 0 )
    {
      v12 = (*(_DWORD *)(v2 + 12) >> 3) & 1;
      if ( v12 )
        v13 = 23;
      else
        v13 = *(_WORD *)(*(_QWORD *)(v2 + 24) + 24LL);
      v14 = *(unsigned __int16 *)(v2 + 106);
      v15 = *(_QWORD *)(v2 + 88);
      LOBYTE(v7) = v12;
      v16 = *(_QWORD *)(v2 + 24);
      v26[1] = 0LL;
      v26[0] = v2;
      InetFormatLocalSockAddrAtDispatchLevel(v16, v7, v15, v14);
      v17 = SOCKADDR_SIZE(v13);
      McTemplateK0qbq(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_BIND_ENDPOINT_COMPLETE,
        (unsigned int)v26,
        v17,
        v18,
        0);
      LOBYTE(v7) = v24;
    }
  }
  KeReleaseSpinLock((PKSPIN_LOCK)v2, v7);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 232), 0, 1, 0);
  if ( v5 )
  {
    _InterlockedDecrement(&TcpBoundEndpointCount);
    CompartmentContext = (PERESOURCE *)InetGetCompartmentContext(TcpCompartmentSet, **(unsigned int **)(v2 + 80));
    InetReleasePort(*CompartmentContext);
    if ( *((_DWORD *)&MICROSOFT_TCPIP_PROVIDER_Context + 9) == 1 && (dword_1C01F6F34 & 0x8000) != 0 )
    {
      v27[1] = 0LL;
      v27[0] = v2;
      McTemplateK0phqp(
        (unsigned int)&MICROSOFT_TCPIP_PROVIDER_Context,
        (unsigned int)&TCP_RELEASE_PORT,
        (unsigned int)v27,
        v2,
        __ROR2__(v6, 8),
        0,
        0);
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
    v22 = *(_QWORD *)(a1 + 40);
    memset(&v25[1], 0, 0x28uLL);
    v25[0] = *(_QWORD *)(v22 + 40);
    v23 = *(_QWORD *)(v22 + 48);
    v25[3] = v8;
    (*(void (__fastcall **)(_QWORD *))(v23 + 184))(v25);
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
      TcpCleanupEndpointWorkQueueRoutine((_QWORD *)(v10 + 120));
    }
  }
  return FsbFree(a1);
}
