/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x1C01550DC
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0154358 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireReadLock @ 0x1C000137C (RtlAcquireReadLock.c)
 *     memmove @ 0x1C00C1300 (memmove.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     EQoSLookupPolicyTableEx @ 0x1C0152278 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C01532F4 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C0153350 (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupUrlSection @ 0x1C0153388 (EQoSpCleanupUrlSection.c)
 *     EQoSIsUserLoggedOn @ 0x1C0208888 (EQoSIsUserLoggedOn.c)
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
  __int64 *v8; // rax
  __int64 *v9; // rbx
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF
  __int64 v13; // [rsp+68h] [rbp+10h] BYREF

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
  _InterlockedDecrement(&dword_1C01E1548);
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
    v13 = 0LL;
    v7 = v1;
    KeAcquireInStackQueuedSpinLock(&EQoSPolicyTableListLock, &LockHandle);
    while ( dword_1C01E1548 )
      ;
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v8, qword_1C01E5EF0, (__int64)&v13);
      v10 = (_DWORD *)v9[7];
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10, (__int64)&v13);
        v9[7] = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v9) )
        v9[2] = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, HIDWORD(v13));
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
