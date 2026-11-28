/*
 * XREFs of WfpAlepTokenInformationCleanup @ 0x1C0004490
 * Callers:
 *     <none>
 * Callees:
 *     PplpLazyInitializeLookasideList @ 0x1C0002D10 (PplpLazyInitializeLookasideList.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     WfpAleFreeFqbnAttributes @ 0x1C014493C (WfpAleFreeFqbnAttributes.c)
 */

void __fastcall WfpAlepTokenInformationCleanup(__int64 a1)
{
  bool v2; // bl
  __int64 v3; // rcx
  _DWORD **v4; // rax
  _QWORD *v5; // rsi
  _QWORD *v6; // rbx
  _SLIST_ENTRY *v7; // rbx
  void *v8; // rcx
  _SLIST_ENTRY *v9; // rbp
  __int64 v10; // rax
  __int64 v11; // rdi
  __int64 v12; // rax
  __int64 v13; // rdi
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF

  v2 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(gAleHashtableLock, &LockState, 0);
  if ( !v2 && gWfpPerProContext )
  {
    v3 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    *(_QWORD *)(v3 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v3 = 4;
  }
  RtlRemoveEntryHashTable(&gAleMasterHashTable, (PRTL_DYNAMIC_HASH_TABLE_ENTRY)(a1 + 56), 0LL);
  if ( gWfpPerProContext )
  {
    v4 = (_DWORD **)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
    if ( **v4 == 4 )
      **v4 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( KeGetCurrentIrql() )
  {
    NetioInsertWorkQueue(&tokenCleanupWorkQueue, a1 + 80);
  }
  else
  {
    v5 = (_QWORD *)(a1 + 80);
    do
    {
      v6 = v5;
      v5 = (_QWORD *)*v5;
      v7 = (_SLIST_ENTRY *)(v6 - 10);
      v8 = (void *)*((_QWORD *)&v7[2].Next + 1);
      if ( v8 )
        ObCloseHandle(v8, 0);
      if ( v7[6].Next )
      {
        WfpAleFreeFqbnAttributes((*((unsigned __int8 *)&v7->Next + 8) >> 1) & 1);
        v7[6].Next = 0LL;
      }
      v9 = (_SLIST_ENTRY *)*((_QWORD *)&v7[5].Next + 1);
      if ( v9 )
      {
        v10 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v10 >= *(_DWORD *)packageIdLookasideList )
          v10 = (unsigned int)(*(_DWORD *)packageIdLookasideList - 1);
        v11 = *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v10);
        if ( !*(_BYTE *)(v11 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)packageIdLookasideList,
            *(_QWORD *)(*((_QWORD *)packageIdLookasideList + 4) + 8 * v10));
        ++*(_DWORD *)(v11 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v11) < *(_WORD *)(v11 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v11, v9);
        }
        else
        {
          ++*(_DWORD *)(v11 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v11 + 56))(v9, v11);
        }
        *((_QWORD *)&v7[5].Next + 1) = 0LL;
      }
      if ( (*(_DWORD *)(&v7->Next + 1) & 1) != 0 )
      {
        v12 = (unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
        if ( (unsigned int)v12 >= *(_DWORD *)tokenInformationLookasideList )
          v12 = (unsigned int)(*(_DWORD *)tokenInformationLookasideList - 1);
        v13 = *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v12);
        if ( !*(_BYTE *)(v13 + 112) )
          PplpLazyInitializeLookasideList(
            (__int64)tokenInformationLookasideList,
            *(_QWORD *)(*((_QWORD *)tokenInformationLookasideList + 4) + 8 * v12));
        ++*(_DWORD *)(v13 + 28);
        if ( ExQueryDepthSList((PSLIST_HEADER)v13) < *(_WORD *)(v13 + 16) )
        {
          ExpInterlockedPushEntrySList((PSLIST_HEADER)v13, v7);
        }
        else
        {
          ++*(_DWORD *)(v13 + 32);
          (*(void (__fastcall **)(_SLIST_ENTRY *, __int64))(v13 + 56))(v7, v13);
        }
      }
      else
      {
        ExFreePoolWithTag(v7, 0);
      }
    }
    while ( v5 );
  }
}
