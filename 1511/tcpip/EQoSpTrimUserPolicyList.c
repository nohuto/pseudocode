/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x1C014A1CC
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0149410 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C0064E50 (RtlAcquireReadLock.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C00B767C (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C00B7714 (EQoSpCleanupNetPolicyBlocks.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     EQoSpCleanupUrlSection @ 0x1C0148A08 (EQoSpCleanupUrlSection.c)
 *     EQoSIsUserLoggedOn @ 0x1C01E20B4 (EQoSIsUserLoggedOn.c)
 */

void EQoSpTrimUserPolicyList()
{
  _QWORD *v0; // rbx
  _QWORD *v1; // rdi
  __int64 i; // rsi
  _QWORD *PoolWithTag; // rax
  _QWORD *v4; // r14
  _QWORD *v5; // rsi
  __int64 v6; // rcx
  void *v7; // rsi
  __int64 j; // rbx
  _DWORD *v9; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v12; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v13; // [rsp+6Ch] [rbp+14h]

  v0 = 0LL;
  v1 = 0LL;
  RtlAcquireReadLock((volatile signed __int32 *)&EQoSPolicyTableListLock, &NewIrql);
  for ( i = EQoSPolicyTableList; (__int64 *)i != &EQoSPolicyTableList; i = *(_QWORD *)i )
  {
    if ( *(_QWORD *)(i + 32) )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, *(unsigned int *)(i + 24) + 40LL, 0x74535145u);
      v4 = PoolWithTag;
      if ( !PoolWithTag )
        break;
      memset(PoolWithTag, 0, 0x28uLL);
      v4[2] = v4 + 5;
      *((_DWORD *)v4 + 2) = *(_DWORD *)(i + 24);
      memmove(v4 + 5, *(const void **)(i + 32), *(unsigned int *)(i + 24));
      v4[3] = *(_QWORD *)(i + 16);
      *v4 = v0;
      v0 = v4;
    }
  }
  _InterlockedDecrement(&dword_1C01BB248);
  KeLowerIrql(NewIrql);
  while ( 1 )
  {
    v5 = v0;
    if ( !v0 )
      break;
    v6 = v0[2];
    v0 = (_QWORD *)*v0;
    if ( (unsigned __int8)EQoSIsUserLoggedOn(v6) )
    {
      ExFreePoolWithTag(v5, 0x74535145u);
    }
    else
    {
      *v5 = v1;
      v1 = v5;
    }
  }
  while ( v1 )
  {
    v12 = 0;
    v13 = 0;
    v7 = v1;
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    for ( j = EQoSPolicyTableList; (__int64 *)j != &EQoSPolicyTableList; j = *(_QWORD *)j )
    {
      if ( RtlEqualSid(*(PSID *)(j + 32), (PSID)v1[2]) && *(_QWORD *)(j + 16) == v1[3] )
      {
        EQoSpCleanupNetPolicyBlocks(j, qword_1C01BF880, &v12);
        v9 = *(_DWORD **)(j + 56);
        if ( v9 )
        {
          EQoSpCleanupUrlSection(v9, (__int64)&v12);
          *(_QWORD *)(j + 56) = 0LL;
        }
        if ( !EQoSpCleanupPolicyTableIfEmpty(j) )
          *(_QWORD *)(j + 16) = MEMORY[0xFFFFF78000000014];
        break;
      }
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, v13);
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v12);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
