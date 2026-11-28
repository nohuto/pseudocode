/*
 * XREFs of EQoSpDeleteNetPolicyBlock @ 0x1C00BDB80
 * Callers:
 *     EQoSDeleteActiveStoreNetPolicy @ 0x1C00BDA44 (EQoSDeleteActiveStoreNetPolicy.c)
 *     EQoSpCleanupNetPolicyBlocks @ 0x1C00BEE84 (EQoSpCleanupNetPolicyBlocks.c)
 *     EQoSpMergePolicyTableNetPolicies @ 0x1C0152E80 (EQoSpMergePolicyTableNetPolicies.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     EQoSCleanupQoSProfile @ 0x1C00B9514 (EQoSCleanupQoSProfile.c)
 *     EQoSDeletePolicyOwner @ 0x1C0152054 (EQoSDeletePolicyOwner.c)
 */

void __fastcall EQoSpDeleteNetPolicyBlock(void *a1, _DWORD *a2)
{
  void **v4; // rcx
  void **v5; // rax
  volatile signed __int32 *v6; // rcx
  __int64 i; // rsi
  volatile signed __int32 *v8; // rdi
  __int64 *v9; // rcx
  __int64 *v10; // rdx
  __int64 **v11; // rax
  char v12; // r15
  __int64 v13; // rcx
  volatile signed __int32 **v14; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-38h] BYREF

  v4 = *(void ***)a1;
  v5 = (void **)*((_QWORD *)a1 + 1);
  if ( v4[1] != a1 || *v5 != a1 )
    __fastfail(3u);
  *v5 = v4;
  v4[1] = v5;
  v6 = (volatile signed __int32 *)*((_QWORD *)a1 + 2);
  if ( _InterlockedExchangeAdd(v6 + 4, 0xFFFFFFFF) == 1 )
    EQoSDeletePolicyOwner((PVOID)v6);
  for ( i = 0LL; (unsigned int)i < *((_DWORD *)a1 + 8); i = (unsigned int)(i + 1) )
  {
    v8 = (volatile signed __int32 *)*((_QWORD *)a1 + 18 * i + 21);
    if ( v8 && _InterlockedExchangeAdd(v8 + 4, 0xFFFFFFFF) == 1 )
    {
      v12 = 0;
      RtlAcquireWriteLock((__int64)&EQoSAppNameCacheListLock, &LockHandle);
      if ( !*((_DWORD *)v8 + 4) )
      {
        v13 = *(_QWORD *)v8;
        v14 = (volatile signed __int32 **)*((_QWORD *)v8 + 1);
        if ( *(volatile signed __int32 **)(*(_QWORD *)v8 + 8LL) != v8 || *v14 != v8 )
          __fastfail(3u);
        *v14 = (volatile signed __int32 *)v13;
        v12 = 1;
        *(_QWORD *)(v13 + 8) = v14;
      }
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v12 )
        ExFreePoolWithTag((PVOID)v8, 0x6E415145u);
    }
    v9 = (__int64 *)*((_QWORD *)a1 + 18 * i + 22);
    if ( v9 )
    {
      if ( *((_DWORD *)v9 + 12) != -1 || v9[7] != -1 )
        --*a2;
      v10 = (__int64 *)*v9;
      v11 = (__int64 **)v9[1];
      if ( *(__int64 **)(*v9 + 8) != v9 || *v11 != v9 )
        __fastfail(3u);
      *v11 = v10;
      v10[1] = (__int64)v11;
      if ( _InterlockedDecrement((volatile signed __int32 *)v9 + 8) == 1 )
        EQoSCleanupQoSProfile((__int64 **)v9);
    }
  }
  a2[1] -= i;
  ExFreePoolWithTag(a1, 0x6E505145u);
}
