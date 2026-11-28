/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C0082470
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C0080FD0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireWriteLockAtDpcLevel @ 0x1C0014D0C (RtlAcquireWriteLockAtDpcLevel.c)
 *     SOCKADDR_SIZE @ 0x1C005DB14 (SOCKADDR_SIZE.c)
 *     _InetDereferenceAf @ 0x1C0065AD4 (_InetDereferenceAf.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011AF94 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C01387C0 (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v9; // eax
  int v10; // r8d
  int v11; // eax
  __int64 v12; // rdx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rbx
  __int64 v16; // rax
  __int128 v17; // [rsp+38h] [rbp-39h]
  __int128 v18; // [rsp+48h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v19; // [rsp+58h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v21[6]; // [rsp+88h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  RtlAcquireWriteLock(v2, &LockHandle);
  if ( a2 < 0 )
  {
    v11 = *(_DWORD *)(v2 + 24);
    if ( (v11 & 1) != 0 )
    {
      *(_DWORD *)(v2 + 24) = v11 & 0xFFFFFFFE;
      RtlAcquireWriteLockAtDpcLevel((__int64)&RawEndpointMrswLock, &v19);
      v12 = *(_QWORD *)(v2 + 32);
      v13 = *(_QWORD **)(v2 + 40);
      if ( *(_QWORD *)(v12 + 8) != v2 + 32 || *v13 != v2 + 32 )
        __fastfail(3u);
      *v13 = v12;
      *(_QWORD *)(v12 + 8) = v13;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v19);
    }
    v14 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v14;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 56);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      *(_QWORD *)&v17 = InetFormatLocalSockAddrAtDispatchLevel(
                          *(_QWORD *)(v2 + 56),
                          (*(unsigned __int8 *)(v2 + 24) >> 4) & 1,
                          *(_QWORD *)(v2 + 112),
                          0LL);
      WORD4(v17) = SOCKADDR_SIZE(*(_WORD *)v17);
      v9 = *(_DWORD *)(v2 + 64);
      v18 = v17;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v10, v2, v9, (__int64)&v18);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    v15 = *(_QWORD *)(a1 + 40);
    memset(&v21[1], 0, 0x28uLL);
    v21[0] = *(_QWORD *)(v15 + 40);
    v16 = *(_QWORD *)(v15 + 48);
    v21[3] = v5;
    (*(void (__fastcall **)(_QWORD *))(v16 + 184))(v21);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 && v6 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v6);
  v7 = *(_QWORD *)(a1 + 8);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v7 + 16), 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint(v7);
  return FsbFree(a1);
}
