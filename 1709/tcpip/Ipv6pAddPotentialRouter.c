/*
 * XREFs of Ipv6pAddPotentialRouter @ 0x1C01975B4
 * Callers:
 *     Ipv6SetAllPotentialRouters @ 0x1C01974B0 (Ipv6SetAllPotentialRouters.c)
 * Callees:
 *     IppTimerUpdateNextExpirationTick @ 0x1C009A734 (IppTimerUpdateNextExpirationTick.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     Ipv6pFindPotentialRouterUnderLock @ 0x1C0197C8C (Ipv6pFindPotentialRouterUnderLock.c)
 */

__int64 __fastcall Ipv6pAddPotentialRouter(__int64 a1, __int128 *a2)
{
  __int64 v2; // rdi
  unsigned int v5; // ebx
  char *PoolWithTag; // rax
  char *v7; // rdi
  __int128 v8; // xmm0
  __int64 v9; // rdx
  unsigned int v10; // ecx
  unsigned int v11; // eax
  __int64 v12; // rsi
  _QWORD *v13; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = a1 + 384;
  v5 = 0;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 384), &LockHandle);
  while ( *(_DWORD *)(v2 + 8) )
    ;
  if ( Ipv6pFindPotentialRouterUnderLock(a1, a2) )
  {
    v5 = -1073741270;
  }
  else
  {
    PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)512, 0x30uLL, 0x72757049u);
    v7 = PoolWithTag;
    if ( PoolWithTag )
    {
      memset(PoolWithTag, 0, 0x30uLL);
      v8 = *a2;
      *((_DWORD *)v7 + 4) = 3;
      *(_OWORD *)(v7 + 30) = v8;
      v9 = (MEMORY[0xFFFFF78000000008] / 0x2710uLL * (unsigned __int128)0x624DD2F1A9FBE77uLL) >> 64;
      v10 = (v9 + ((MEMORY[0xFFFFF78000000008] / 0x2710uLL - v9) >> 1)) >> 8;
      v11 = v10 + 1;
      if ( v10 == -1 )
        v11 = 1;
      *((_DWORD *)v7 + 5) = v11;
      IppTimerUpdateNextExpirationTick(v10, v11);
      v12 = a1 + 464;
      *((_DWORD *)v7 + 6) = 1;
      v7[28] = 0;
      v13 = *(_QWORD **)(v12 + 8);
      if ( *v13 != v12 )
        __fastfail(3u);
      *(_QWORD *)v7 = v12;
      *((_QWORD *)v7 + 1) = v13;
      *v13 = v7;
      *(_QWORD *)(v12 + 8) = v7;
    }
    else
    {
      v5 = -1073741670;
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  return v5;
}
