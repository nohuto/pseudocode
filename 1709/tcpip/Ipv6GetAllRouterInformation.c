/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C0098DA0
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C000FC90 (RtlAcquireScalableWriteLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C001050C (RtlReleaseScalableReadLock.c)
 *     RtlAcquireScalableReadLock @ 0x1C001053C (RtlAcquireScalableReadLock.c)
 *     IppDereferenceInterface @ 0x1C00210D0 (IppDereferenceInterface.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C01987C0 (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 a1)
{
  _QWORD *v1; // r12
  unsigned int v2; // edi
  unsigned __int16 *v3; // rsi
  __int64 v4; // rdx
  int v5; // eax
  unsigned __int64 v6; // r13
  __int64 v7; // r14
  KIRQL v8; // r15
  _QWORD *i; // rdx
  volatile signed __int32 *v10; // rbx
  KSPIN_LOCK *v11; // r15
  KSPIN_LOCK j; // rcx
  __int64 v14; // r8
  unsigned int v15; // eax
  unsigned int v16; // edx
  int v17; // eax
  KSPIN_LOCK k; // r14
  char *v19; // rcx
  unsigned int v20; // eax
  unsigned int v21; // ecx
  int v22; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v24; // [rsp+38h] [rbp-50h] BYREF
  KIRQL v25; // [rsp+90h] [rbp+8h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+10h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  v3 = *(unsigned __int16 **)(a1 + 56);
  v4 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v5 = *(_DWORD *)(a1 + 32);
  v6 = (v4 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v4) >> 1)) >> 8;
  if ( v5 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v5 - 1) <= 1 )
      return (unsigned int)-1073741637;
  }
  else
  {
    v7 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
    v8 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v7 + 17760), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v7 + 17752)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v7 + 17752), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v7 + 17760), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v7 + 17768); i != (_QWORD *)(v7 + 17768); i = (_QWORD *)*i )
    {
      v10 = (volatile signed __int32 *)(i - 19);
      if ( *v1 == *(i - 17) )
      {
        _InterlockedAdd(v10 + 36, 1u);
        goto LABEL_9;
      }
    }
    v10 = 0LL;
LABEL_9:
    _InterlockedDecrement((volatile signed __int32 *)(v7 + 17760));
    KeLowerIrql(v8);
    if ( v10 )
    {
      memset(v3, 0, 0x34CuLL);
      v11 = (KSPIN_LOCK *)*((_QWORD *)v10 + 124);
      if ( v11 )
      {
        RtlAcquireScalableWriteLock(*((_QWORD *)v10 + 124), &v24);
        Ipv6pRemoveExpiredDnsEntriesUnderLock(v10, (unsigned int)v6);
        KeReleaseInStackQueuedSpinLock(&v24);
        RtlAcquireScalableReadLock(v11, &v26, &v25);
        for ( j = v11[41]; (KSPIN_LOCK *)j != v11 + 41; j = *(_QWORD *)j )
        {
          v14 = 5LL * *v3;
          *(_OWORD *)&v3[10 * *v3 + 4] = *(_OWORD *)(j + 40);
          v15 = *(_DWORD *)(j + 16);
          if ( v15 == -1 )
          {
            v17 = -1;
          }
          else
          {
            v16 = v6 - *(_DWORD *)(j + 20);
            if ( v16 < v15 )
              v17 = v15 - v16;
            else
              v17 = 0;
          }
          *(_DWORD *)&v3[2 * v14 + 2] = v17;
          ++*v3;
        }
        for ( k = v11[43]; (KSPIN_LOCK *)k != v11 + 43; k = *(_QWORD *)k )
        {
          v19 = (char *)&v3[130 * v3[1] + 34];
          v27 = 260LL * v3[1];
          strcpy_s(v19, 0x100uLL, (const char *)(k + 40));
          v20 = *(_DWORD *)(k + 16);
          if ( v20 == -1 )
          {
            v22 = -1;
          }
          else
          {
            v21 = v6 - *(_DWORD *)(k + 20);
            if ( v21 < v20 )
              v22 = v20 - v21;
            else
              v22 = 0;
          }
          *(_DWORD *)&v3[(unsigned __int64)v27 / 2 + 32] = v22;
          ++v3[1];
        }
        RtlReleaseScalableReadLock((__int64)v11, v26, v25);
        IppDereferenceInterface((PVOID)v10);
      }
      else
      {
        if ( *((int *)v10 + 36) <= 0 )
          KeBugCheck(0x1Cu);
        if ( _InterlockedExchangeAdd(v10 + 36, 0xFFFFFFFF) == 1 )
          IoQueueWorkItem(*((PIO_WORKITEM *)v10 + 17), IppCleanupInterfaceWorkerRoutine, DelayedWorkQueue, (PVOID)v10);
      }
    }
    else
    {
      return (unsigned int)-1073741275;
    }
  }
  return v2;
}
