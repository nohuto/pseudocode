/*
 * XREFs of PrepareAndStoreFilterData @ 0x1C011C218
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00B55A0 (McGenControlCallbackV2.c)
 * Callees:
 *     TraceFilterEngineValidateAndStoreRules @ 0x1C01B0F2C (TraceFilterEngineValidateAndStoreRules.c)
 */

void __fastcall PrepareAndStoreFilterData(__int64 a1)
{
  PVOID PoolWithTag; // rax
  void *v3; // rbx
  PVOID v4; // rdi
  void *v5; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp+10h] BYREF

  LODWORD(NumberOfBytes) = 0;
  if ( !(unsigned int)TraceFilterEngineValidateAndStoreRules(a1, 0LL, &NumberOfBytes) )
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned int)NumberOfBytes, 0x54466354u);
    v3 = PoolWithTag;
    if ( PoolWithTag )
    {
      if ( (int)TraceFilterEngineValidateAndStoreRules(a1, PoolWithTag, &NumberOfBytes) < 0 )
      {
        v5 = v3;
        goto LABEL_9;
      }
      KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
      while ( dword_1C01F6EB8 )
        ;
      v4 = StoredRules;
      StoredRules = v3;
      TcpipTraceFiltersExist = 1;
      KeReleaseInStackQueuedSpinLock(&LockHandle);
      if ( v4 )
      {
        v5 = v4;
LABEL_9:
        ExFreePoolWithTag(v5, 0x54466354u);
      }
    }
  }
}
