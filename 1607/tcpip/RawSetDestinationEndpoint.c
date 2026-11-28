/*
 * XREFs of RawSetDestinationEndpoint @ 0x1C01382D0
 * Callers:
 *     RawIoControlEndpoint @ 0x1C008271C (RawIoControlEndpoint.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RawCleanupEndpoint @ 0x1C008256C (RawCleanupEndpoint.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     RawContinueSetDestinationEndpoint @ 0x1C0137E64 (RawContinueSetDestinationEndpoint.c)
 *     InetResolveLocalAddressAndSockAddrToPathAndAf @ 0x1C0195C30 (InetResolveLocalAddressAndSockAddrToPathAndAf.c)
 *     InetValidateLocalAddressAf @ 0x1C01960C4 (InetValidateLocalAddressAf.c)
 */

__int64 __fastcall RawSetDestinationEndpoint(__int64 a1, __int64 a2, __int64 a3, __int64 a4, char a5)
{
  int v9; // r15d
  __int64 v10; // r14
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
  char v22; // cl
  __int64 v23; // rbx
  __int64 v24; // rax
  __int64 v25; // [rsp+78h] [rbp-21h]
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+80h] [rbp-19h] BYREF
  _QWORD v27[6]; // [rsp+98h] [rbp-1h] BYREF
  __int64 v28; // [rsp+108h] [rbp+6Fh] BYREF

  v28 = 0LL;
  v9 = 0;
  v10 = 0LL;
  RtlAcquireWriteLock(a3, &LockHandle);
  v12 = *(_DWORD *)(a3 + 24);
  if ( (v12 & 1) == 0 )
  {
    v13 = -1073741255;
LABEL_12:
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return v13;
  }
  if ( (v12 & 0x400) != 0 )
  {
    v13 = -1073741811;
    goto LABEL_12;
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
        goto LABEL_12;
      }
    }
    else
    {
      v15 = 0LL;
    }
    v19 = (void *)FsbAllocate(RawJoinPathContextPool, v18);
    v10 = (__int64)v19;
    if ( !v19 )
    {
      v13 = -1073741670;
      goto LABEL_12;
    }
    memset(v19, 0, 0x50uLL);
    v21 = *(_BYTE *)(v10 + 64);
    *(_QWORD *)(v10 + 24) = a1;
    v16 = a5;
    v22 = a5;
    *(_QWORD *)(v10 + 8) = a3;
    *(_DWORD *)(v10 + 16) = 259;
    *(_QWORD *)(v10 + 56) = v15;
    *(_QWORD *)(v10 + 32) = a2;
    *(_BYTE *)(v10 + 64) = v21 & 0xFD | (2 * (v22 & 1 | 2));
    *(_DWORD *)(a3 + 24) |= 0x400u;
    _InterlockedIncrement((volatile signed __int32 *)(a3 + 16));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v9 = InetResolveLocalAddressAndSockAddrToPathAndAf(
           (unsigned int)RawInetTransport,
           *(unsigned __int16 *)(a3 + 104),
           *(_QWORD *)(a3 + 96),
           *(_QWORD *)(a3 + 120),
           v15,
           (*(_BYTE *)(a3 + 24) & 0x10) != 0,
           a4,
           *(_QWORD *)(a3 + 88),
           v10,
           0LL,
           a3 + 168,
           *(_QWORD *)(a3 + 56),
           v10 + 40,
           (__int64)&v28);
    v17 = *(_QWORD *)(v10 + 40);
    if ( v9 == 259 )
      return 259LL;
    if ( v9 < 0 )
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
      goto LABEL_22;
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
LABEL_22:
  if ( a4 )
  {
    RtlAcquireWriteLock(a3, &LockHandle);
    *(_DWORD *)(a3 + 24) &= ~0x400u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    FsbFree(v10);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(a3 + 16), 0xFFFFFFFF) == 1 )
      RawCleanupEndpoint(a3);
  }
  return (unsigned int)v9;
}
