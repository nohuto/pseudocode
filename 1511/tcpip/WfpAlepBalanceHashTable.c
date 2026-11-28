/*
 * XREFs of WfpAlepBalanceHashTable @ 0x1C00790F4
 * Callers:
 *     WfpAlepDeferredCleanupWorkQueueRoutine @ 0x1C00790D0 (WfpAlepDeferredCleanupWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall WfpAlepBalanceHashTable(__int64 a1)
{
  bool v1; // bl
  __int64 v2; // rcx
  _DWORD *v3; // rcx
  __int64 LockState; // [rsp+30h] [rbp+8h] BYREF

  LockState = a1;
  v1 = KeGetCurrentIrql() == 2;
  NdisAcquireRWLockWrite(remoteEndpointTableLock, (PLOCK_STATE_EX)&LockState, 0);
  if ( !v1 && gWfpPerProContext )
  {
    v2 = *(_QWORD *)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    *(_QWORD *)(v2 + 8) = MEMORY[0xFFFFF78000000008];
    *(_DWORD *)v2 = 4;
  }
  if ( remoteEndpointTable.NumEntries > 6 * remoteEndpointTable.NonEmptyBuckets )
  {
    while ( RtlExpandHashTable(&remoteEndpointTable)
         && remoteEndpointTable.NumEntries > 6 * remoteEndpointTable.NonEmptyBuckets )
      ;
  }
  else if ( remoteEndpointTable.NonEmptyBuckets < 25 * remoteEndpointTable.TableSize / 0x64 )
  {
    while ( RtlContractHashTable(&remoteEndpointTable)
         && remoteEndpointTable.NonEmptyBuckets < 25 * remoteEndpointTable.TableSize / 0x64 )
      ;
  }
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  NdisReleaseRWLock(remoteEndpointTableLock, (PLOCK_STATE_EX)&LockState);
}
