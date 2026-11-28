/*
 * XREFs of EQoSpTrimUserPolicyList @ 0x1C0154294
 * Callers:
 *     EQoSpProcessPolicyChange @ 0x1C0153510 (EQoSpProcessPolicyChange.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     RtlAcquireReadLock @ 0x1C001ED8C (RtlAcquireReadLock.c)
 *     EQoSLookupPolicyTableEx @ 0x1C00BD730 (EQoSLookupPolicyTableEx.c)
 *     EQoSpCleanupPolicyTableIfEmpty @ 0x1C00BEDEC (EQoSpCleanupPolicyTableIfEmpty.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C00BEE84 (EQoSpCleanupNetPolicyBlocks.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     EQoSpCleanupUrlSection @ 0x1C0152B04 (EQoSpCleanupUrlSection.c)
 *     EQoSIsUserLoggedOn @ 0x1C01F3134 (EQoSIsUserLoggedOn.c)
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
  _QWORD *v8; // rax
  __int64 v9; // rbx
  _DWORD *v10; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF
  KIRQL NewIrql; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v13; // [rsp+68h] [rbp+10h] BYREF
  unsigned int v14; // [rsp+6Ch] [rbp+14h]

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
  _InterlockedDecrement(&dword_1C01CC4C8);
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
    v13 = 0;
    v14 = 0;
    v7 = v1;
    RtlAcquireWriteLock((__int64)&EQoSPolicyTableListLock, &LockHandle);
    v8 = EQoSLookupPolicyTableEx(&EQoSPolicyTableList, (void *)v1[2], 0LL);
    v9 = (__int64)v8;
    if ( v8 && v8[2] == v1[3] )
    {
      EQoSpCleanupNetPolicyBlocks((__int64)v8, qword_1C01D0D70, &v13);
      v10 = *(_DWORD **)(v9 + 56);
      if ( v10 )
      {
        EQoSpCleanupUrlSection(v10, (__int64)&v13);
        *(_QWORD *)(v9 + 56) = 0LL;
      }
      if ( !EQoSpCleanupPolicyTableIfEmpty(v9) )
        *(_QWORD *)(v9 + 16) = MEMORY[0xFFFFF78000000014];
    }
    _InterlockedExchangeAdd(&EQoSpPolicyCount, v14);
    _InterlockedExchangeAdd(&EQoSpPolicyWithMinBwCount, v13);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v1 = (_QWORD *)*v1;
    ExFreePoolWithTag(v7, 0x74535145u);
  }
}
