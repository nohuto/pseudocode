/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C013DB58
 * Callers:
 *     RawIoControlEndpoint @ 0x1C0011D7C (RawIoControlEndpoint.c)
 * Callees:
 *     RawCleanupEndpoint @ 0x1C0090080 (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C013D600 (RawContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C01B1EF8 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetValidateLocalAddressAf @ 0x1C01B2374 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned __int8 a5)
{
  int v7; // r15d
  __int64 v8; // r14
  __int64 v11; // r8
  int v12; // eax
  unsigned int v13; // ebx
  __int64 v14; // rbx
  __int64 v15; // rsi
  unsigned __int8 v16; // r13
  __int64 v17; // rax
  __int64 v18; // rdx
  void *v19; // rax
  char v21; // al
  unsigned __int8 v22; // cl
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // [rsp+78h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v27[6]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v28; // [rsp+108h] [rbp+6Fh] BYREF

  v28 = 0LL;
  v7 = 0;
  v8 = 0LL;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
  while ( *(_DWORD *)(a3 + 8) )
    ;
  v12 = *(_DWORD *)(a3 + 24);
  if ( (v12 & 1) == 0 )
  {
    v13 = -1073741255;
LABEL_14:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v13;
  }
  if ( (v12 & 0x400) != 0 )
  {
    v13 = -1073741811;
    goto LABEL_14;
  }
  if ( a4 )
  {
    v18 = *(_QWORD *)(a3 + 112);
    if ( v18 && *(_DWORD *)(v18 + 24) == 1 )
    {
      v15 = InetValidateLocalAddressAf(*(_QWORD *)(a3 + 120), v18, v11);
      if ( !v15 )
      {
        v13 = -1073741503;
        goto LABEL_14;
      }
    }
    else
    {
      v15 = 0LL;
    }
    v19 = (void *)FsbAllocate(RawJoinPathContextPool);
    v8 = (__int64)v19;
    if ( !v19 )
    {
      v13 = -1073741670;
      goto LABEL_14;
    }
    memset(v19, 0, 0x50uLL);
    v21 = *(_BYTE *)(v8 + 64);
    *(_QWORD *)(v8 + 24) = a1;
    v16 = a5;
    v22 = a5;
    *(_QWORD *)(v8 + 8) = a3;
    *(_DWORD *)(v8 + 16) = 259;
    *(_QWORD *)(v8 + 56) = v15;
    *(_QWORD *)(v8 + 32) = a2;
    *(_BYTE *)(v8 + 64) = v21 & 0xFD | (2 * (v22 & 1 | 2));
    *(_DWORD *)(a3 + 24) |= 0x400u;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v7 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           (unsigned int)RawInetTransport,
           *(unsigned __int16 *)(a3 + 104),
           *(_QWORD *)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v15,
           (*(_DWORD *)(a3 + 24) & 0x10) != 0,
           a4,
           *(_QWORD *)(a3 + 88),
           v8,
           0LL,
           a3 + 168,
           *(_QWORD *)(a3 + 56),
           v8 + 40,
           (__int64)&v28);
    v17 = *(_QWORD *)(v8 + 40);
    if ( v7 == 259 )
      return 259LL;
    if ( v7 < 0 )
    {
      if ( v15 )
      {
        v23 = *(_QWORD *)(a3 + 120);
        memset(&v27[1], 0, 0x28uLL);
        v27[0] = *(_QWORD *)(v23 + 40);
        v24 = *(_QWORD *)(v23 + 48);
        v27[3] = v15;
        (*(void (__fastcall **)(_QWORD *))(v24 + 184))(v27);
      }
      goto LABEL_24;
    }
    v14 = v28;
  }
  else
  {
    v14 = 0LL;
    v25 = *(_QWORD *)(a3 + 120);
    v15 = 0LL;
    v28 = 0LL;
    v16 = 0;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v17 = v25;
  }
  RawContinueSetDestinationEndpoint(a3, v14, v17, v15, v16);
LABEL_24:
  if ( a4 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a3, &LockHandle);
    while ( *(_DWORD *)(a3 + 8) )
      ;
    *(_DWORD *)(a3 + 24) &= ~0x400u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FsbFree(v8);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint((char *)a3);
  }
  return (unsigned int)v7;
}
