/*
 * XREFs of Ipv6GetAllRouterInformation @ 0x1C0075E00
 * Callers:
 *     <none>
 * Callees:
 *     RtlAcquireScalableWriteLock @ 0x1C001ABD0 (RtlAcquireScalableWriteLock.c)
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     RtlAcquireScalableReadLock @ 0x1C007911C (RtlAcquireScalableReadLock.c)
 *     RtlReleaseScalableReadLock @ 0x1C0079194 (RtlReleaseScalableReadLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     Ipv6pRemoveExpiredDnsEntriesUnderLock @ 0x1C0187508 (Ipv6pRemoveExpiredDnsEntriesUnderLock.c)
 */

__int64 __fastcall Ipv6GetAllRouterInformation(__int64 a1)
{
  _QWORD *v1; // r12
  unsigned int v2; // edi
  __int64 v3; // r14
  unsigned __int16 *v4; // rsi
  __int64 v5; // rdx
  int v6; // eax
  unsigned __int64 v7; // r13
  KIRQL v8; // r15
  _QWORD *i; // rdx
  volatile signed __int32 *v10; // rbx
  KSPIN_LOCK *v11; // r15
  __int64 v13; // r8
  KSPIN_LOCK j; // rdx
  unsigned int v15; // eax
  unsigned int v16; // ecx
  int v17; // eax
  KSPIN_LOCK k; // r14
  unsigned int v19; // eax
  unsigned int v20; // ecx
  int v21; // eax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  struct _KLOCK_QUEUE_HANDLE v23; // [rsp+38h] [rbp-50h] BYREF
  char v24; // [rsp+90h] [rbp+8h]
  unsigned int v25; // [rsp+98h] [rbp+10h]
  __int64 v26; // [rsp+A0h] [rbp+18h]

  v1 = *(_QWORD **)(a1 + 16);
  v2 = 0;
  v3 = *(_QWORD *)(*(_QWORD *)a1 + 32LL);
  v4 = *(unsigned __int16 **)(a1 + 56);
  v5 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
  v6 = *(_DWORD *)(a1 + 32);
  v7 = (v5 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v5) >> 1)) >> 8;
  if ( v6 )
  {
    v2 = -1073741811;
    if ( (unsigned int)(v6 - 1) <= 1 )
      return (unsigned int)-1073741637;
  }
  else
  {
    v8 = KfRaiseIrql(2u);
    _InterlockedAdd((volatile signed __int32 *)(v3 + 17768), 1u);
    if ( !KeTestSpinLock((PKSPIN_LOCK)(v3 + 17760)) )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v3 + 17768));
      KeAcquireInStackQueuedSpinLockAtDpcLevel((PKSPIN_LOCK)(v3 + 17760), &LockHandle);
      _InterlockedAdd((volatile signed __int32 *)(v3 + 17768), 1u);
      KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    }
    for ( i = *(_QWORD **)(v3 + 17776); i != (_QWORD *)(v3 + 17776); i = (_QWORD *)*i )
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
    _InterlockedDecrement((volatile signed __int32 *)(v3 + 17768));
    KeLowerIrql(v8);
    if ( v10 )
    {
      memset(v4, 0, 0x34CuLL);
      v11 = (KSPIN_LOCK *)*((_QWORD *)v10 + 124);
      if ( v11 )
      {
        RtlAcquireScalableWriteLock(*((_QWORD *)v10 + 124), &v23);
        Ipv6pRemoveExpiredDnsEntriesUnderLock(v10, (unsigned int)v7);
        KeReleaseInStackQueuedSpinLock(&v23);
        RtlAcquireScalableReadLock(v11);
        for ( j = v11[41]; (KSPIN_LOCK *)j != v11 + 41; j = *(_QWORD *)j )
        {
          v13 = 5LL * *v4;
          *(_OWORD *)&v4[10 * *v4 + 4] = *(_OWORD *)(j + 40);
          v15 = *(_DWORD *)(j + 16);
          if ( v15 == -1 )
          {
            v17 = -1;
          }
          else
          {
            v16 = v7 - *(_DWORD *)(j + 20);
            if ( v16 < v15 )
              v17 = v15 - v16;
            else
              v17 = 0;
          }
          *(_DWORD *)&v4[2 * v13 + 2] = v17;
          ++*v4;
        }
        for ( k = v11[43]; (KSPIN_LOCK *)k != v11 + 43; k = *(_QWORD *)k )
        {
          v26 = 130LL * v4[1];
          strcpy_s((char *)&v4[v26 + 34], 0x100uLL, (const char *)(k + 40));
          v19 = *(_DWORD *)(k + 16);
          if ( v19 == -1 )
          {
            v21 = -1;
          }
          else
          {
            v20 = v7 - *(_DWORD *)(k + 20);
            if ( v20 < v19 )
              v21 = v19 - v20;
            else
              v21 = 0;
          }
          *(_DWORD *)&v4[v26 + 32] = v21;
          ++v4[1];
        }
        LOBYTE(v13) = v24;
        RtlReleaseScalableReadLock(v11, v25, v13);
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
