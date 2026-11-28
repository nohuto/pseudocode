/*
 * XREFs of RawBindEndpointInspectComplete @ 0x1C0064EC0
 * Callers:
 *     RawBindEndpointRequestInspectComplete @ 0x1C0064CF0 (RawBindEndpointRequestInspectComplete.c)
 * Callees:
 *     _InetDereferenceAf @ 0x1C000BDE0 (_InetDereferenceAf.c)
 *     SOCKADDR_SIZE @ 0x1C0011FA0 (SOCKADDR_SIZE.c)
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     InetFormatLocalSockAddrAtDispatchLevel @ 0x1C011FDE0 (InetFormatLocalSockAddrAtDispatchLevel.c)
 *     WPP_SF_qD_SOCKADDR_ @ 0x1C013E08C (WPP_SF_qD_SOCKADDR_.c)
 */

__int64 __fastcall RawBindEndpointInspectComplete(__int64 a1, int a2)
{
  __int64 v2; // rdi
  __int64 v5; // r14
  __int64 v6; // rcx
  volatile signed __int32 *v7; // rcx
  __int64 v9; // rdx
  int v10; // eax
  int v11; // r8d
  int v12; // eax
  __int64 v13; // rcx
  _QWORD *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rbx
  __int64 v17; // rax
  __int128 v18; // [rsp+38h] [rbp-39h]
  __int128 v19; // [rsp+48h] [rbp-29h] BYREF
  struct _KLOCK_QUEUE_HANDLE v20; // [rsp+58h] [rbp-19h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+70h] [rbp-1h] BYREF
  _QWORD v22[6]; // [rsp+88h] [rbp+17h] BYREF

  v2 = *(_QWORD *)(a1 + 8);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v2, &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( a2 < 0 )
  {
    v12 = *(_DWORD *)(v2 + 24);
    if ( (v12 & 1) != 0 )
    {
      *(_DWORD *)(v2 + 24) = v12 & 0xFFFFFFFE;
      KeAcquireInStackQueuedSpinLockAtDpcLevel(&RawEndpointMrswLock, &v20);
      while ( dword_1C01F44F8 )
        ;
      v13 = *(_QWORD *)(v2 + 32);
      if ( *(_QWORD *)(v13 + 8) != v2 + 32 || (v14 = *(_QWORD **)(v2 + 40), *v14 != v2 + 32) )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&v20);
    }
    v15 = *(_QWORD *)(v2 + 56);
    *(_DWORD *)(v2 + 24) &= ~0x10u;
    *(_QWORD *)(v2 + 120) = v15;
    *(_QWORD *)(v2 + 112) = 0LL;
    *(_WORD *)(v2 + 104) = 0;
  }
  else
  {
    *(_QWORD *)(a1 + 40) = *(_QWORD *)(v2 + 56);
    *(_QWORD *)(a1 + 32) = 0LL;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x80u) != 0 )
    {
      v9 = *(_DWORD *)(v2 + 24) >> 4;
      LOBYTE(v9) = (*(_DWORD *)(v2 + 24) & 0x10) != 0;
      *(_QWORD *)&v18 = InetFormatLocalSockAddrAtDispatchLevel(*(_QWORD *)(v2 + 56), v9, *(_QWORD *)(v2 + 112), 0LL);
      WORD4(v18) = SOCKADDR_SIZE(*(_WORD *)v18);
      v10 = *(_DWORD *)(v2 + 64);
      v19 = v18;
      WPP_SF_qD_SOCKADDR_(*((_QWORD *)WPP_GLOBAL_Control + 3), 12, v11, v2, v10, (__int64)&v19);
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  KeReleaseSemaphore((PRKSEMAPHORE)(v2 + 224), 0, 1, 0);
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 16))(*(_QWORD *)(a1 + 24), (unsigned int)a2, 0LL);
  v5 = *(_QWORD *)(a1 + 32);
  if ( v5 )
  {
    v16 = *(_QWORD *)(a1 + 40);
    memset(&v22[1], 0, 0x28uLL);
    v22[0] = *(_QWORD *)(v16 + 40);
    v17 = *(_QWORD *)(v16 + 48);
    v22[3] = v5;
    (*(void (__fastcall **)(_QWORD *))(v17 + 184))(v22);
  }
  v6 = *(_QWORD *)(a1 + 40);
  if ( v6 && v6 != *(_QWORD *)(v2 + 56) )
    InetDereferenceAf(v6);
  v7 = *(volatile signed __int32 **)(a1 + 8);
  if ( _InterlockedExchangeAdd(v7 + 4, 0xFFFFFFFF) == 1 )
    RawCleanupEndpoint((PVOID)v7);
  return FsbFree(a1);
}
