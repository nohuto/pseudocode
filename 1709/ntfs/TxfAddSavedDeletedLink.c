/*
 * XREFs of TxfAddSavedDeletedLink @ 0x1C002BFA4
 * Callers:
 *     TxfRemoveLink @ 0x1C0162BC8 (TxfRemoveLink.c)
 * Callees:
 *     TxfDeleteSavedDeletedLink @ 0x1C002D2A8 (TxfDeleteSavedDeletedLink.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C002E344 (NtfsStatusTraceAndDebugInternal.c)
 *     memmove @ 0x1C002EB40 (memmove.c)
 *     memset @ 0x1C002EE80 (memset.c)
 */

void __fastcall TxfAddSavedDeletedLink(__int64 a1, __int64 a2, __int64 a3)
{
  const void *v6; // r12
  unsigned __int16 v7; // r15
  _QWORD *PoolWithTag; // r14
  PVOID v9; // rax
  __int64 v10; // rax
  _QWORD *v11; // rcx

  v6 = *(const void **)(a3 + 16);
  v7 = *(_WORD *)(a3 + 8);
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)17, 0x28uLL, 0x69667854u);
  memset(PoolWithTag, 0, 0x28uLL);
  v9 = ExAllocatePoolWithTag((POOL_TYPE)17, v7, 0x69667854u);
  PoolWithTag[3] = v9;
  memmove(v9, v6, v7);
  *((_WORD *)PoolWithTag + 9) = v7;
  *((_WORD *)PoolWithTag + 8) = v7;
  PoolWithTag[4] = *(_QWORD *)(a2 + 8);
  v10 = *(_QWORD *)(a1 + 48) + 64LL;
  v11 = *(_QWORD **)(*(_QWORD *)(a1 + 48) + 72LL);
  if ( *v11 != v10 )
    __fastfail(3u);
  *PoolWithTag = v10;
  PoolWithTag[1] = v11;
  *v11 = PoolWithTag;
  *(_QWORD *)(v10 + 8) = PoolWithTag;
  *(_DWORD *)a3 |= 0x10u;
  *(_QWORD *)(a3 + 48) = a1;
  ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6232LL));
  ++*(_WORD *)(a1 + 16);
  ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a1 + 40) + 16LL) + 6232LL));
  *(_QWORD *)(a3 + 56) = PoolWithTag;
}
