/*
 * XREFs of Ipv6pAddPotentialRouter @ 0x1C01737A0
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C01736A0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IppTimerUpdateNextExpirationTick @ 0x1C006A240 (IppTimerUpdateNextExpirationTick.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0173C2C (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, __int128 *a2)
{
  unsigned int v4; // ebx
  char *PoolWithTag; // rax
  char *v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // rdx
  unsigned int v9; // ecx
  unsigned int v10; // eax
  __int64 v11; // rsi
  _QWORD *v12; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  RtlAcquireWriteLock(a1 + 376, &LockHandle);
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v4 = -1073741270;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x72757049u);
    v6 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      v7 = *a2;
      *((_DWORD *)v6 + 4) = 3;
      *(_OWORD *)(v6 + 30) = v7;
      v8 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v9 = (v8 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v8) >> 1)) >> 8;
      v10 = v9 + 1;
      if ( v9 == -1 )
        v10 = 1;
      *((_DWORD *)v6 + 5) = v10;
      IppTimerUpdateNextExpirationTick(v9, v10);
      *((_DWORD *)v6 + 6) = 1;
      v11 = a1 + 456;
      v6[28] = 0;
      v12 = *(_QWORD **)(v11 + 8);
      *(_QWORD *)v6 = v11;
      *((_QWORD *)v6 + 1) = v12;
      if ( *v12 != v11 )
        __fastfail(3u);
      *v12 = v6;
      *(_QWORD *)(v11 + 8) = v6;
    }
    else
    {
      v4 = -1073741670;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v4;
}
