/*
 * XREFs of NtfsInitializeQuotaControlBlock @ 0x1C01B0908
 * Callers:
 *     NtfsCreateNewFile @ 0x1C00BB274 (NtfsCreateNewFile.c)
 *     NtfsMoveQuotaOwner @ 0x1C01035F8 (NtfsMoveQuotaOwner.c)
 *     NtfsFixupQuota @ 0x1C01B016C (NtfsFixupQuota.c)
 *     NtfsGetRemainingQuota @ 0x1C01B073C (NtfsGetRemainingQuota.c)
 *     NtfsRepairPerFileQuota @ 0x1C01B16C0 (NtfsRepairPerFileQuota.c)
 *     TxfDoModifySecurityWork @ 0x1C01D887C (TxfDoModifySecurityWork.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C00292C0 (NtfsStatusTraceAndDebugInternal.c)
 */

volatile signed __int32 *__fastcall NtfsInitializeQuotaControlBlock(__int64 a1, int a2)
{
  struct _FAST_MUTEX *v4; // rsi
  _DWORD *v5; // rdi
  _RTL_AVL_TABLE *v6; // r14
  volatile signed __int32 *inserted; // rax
  struct _KEVENT *PoolWithTag; // rbx
  volatile signed __int32 *v10; // [rsp+38h] [rbp-30h]
  PVOID NodeOrParent[5]; // [rsp+40h] [rbp-28h] BYREF
  BOOLEAN NewElement; // [rsp+80h] [rbp+18h] BYREF
  TABLE_SEARCH_RESULT SearchResult; // [rsp+88h] [rbp+20h] BYREF

  v4 = (struct _FAST_MUTEX *)(a1 + 4576);
  KeAcquireGuardedMutex((PKGUARDED_MUTEX)(a1 + 4576));
  v5 = *(_DWORD **)(a1 + 4648);
  NodeOrParent[1] = v5;
  v5[1] = a2;
  v6 = (_RTL_AVL_TABLE *)(a1 + 4472);
  inserted = (volatile signed __int32 *)RtlLookupElementGenericTableFullAvl(
                                          (PRTL_AVL_TABLE)(a1 + 4472),
                                          v5,
                                          NodeOrParent,
                                          &SearchResult);
  v10 = inserted;
  if ( !inserted )
  {
    PoolWithTag = (struct _KEVENT *)ExAllocatePoolWithTag((POOL_TYPE)528, 0x38uLL, 0x5166744Eu);
    PoolWithTag->Header.LockNV = 1;
    PoolWithTag->Header.WaitListHead.Flink = 0LL;
    LODWORD(PoolWithTag->Header.WaitListHead.Blink) = 0;
    KeInitializeEvent(PoolWithTag + 1, SynchronizationEvent, 0);
    inserted = (volatile signed __int32 *)RtlInsertElementGenericTableFullAvl(
                                            v6,
                                            v5,
                                            0x68u,
                                            &NewElement,
                                            NodeOrParent[0],
                                            SearchResult);
    v10 = inserted;
    *((_QWORD *)inserted + 5) = PoolWithTag;
  }
  _InterlockedIncrement(inserted + 3);
  KeReleaseGuardedMutex(v4);
  return v10;
}
