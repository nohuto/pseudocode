/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C0090B78
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0090AF0 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAcquireFastWriteLock @ 0x1C0012010 (WfpAcquireFastWriteLock.c)
 *     WfpReleaseFastWriteLock @ 0x1C00120F0 (WfpReleaseFastWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0036F00 (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0090DB4 (WfpAlepDeleteEntryFromTable.c)
 */

char __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // ebp
  _DWORD *v3; // rax
  __int64 v4; // rbx
  char v5; // r15
  unsigned int v6; // r12d
  __int64 v7; // rsi
  __int64 v8; // r14
  unsigned __int8 CurrentIrql; // di
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rdi
  volatile signed __int32 **v13; // rcx
  _QWORD *v14; // rdi
  _QWORD *v15; // r14
  char *v16; // r12
  __int64 v17; // rsi
  _DWORD *v18; // rcx
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 *v22; // r14
  __int64 v23; // rcx
  __int64 v24; // rdx
  _QWORD *v25; // rax
  unsigned int v26; // edi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  struct _LOCK_STATE_EX LockState; // [rsp+88h] [rbp+10h] BYREF
  __int64 v29; // [rsp+90h] [rbp+18h]

  HIDWORD(v29) = 0;
  v2 = 0;
  LODWORD(v29) = 0xF4240 / KeQueryTimeIncrement();
  v3 = pRemoteEndpointTable;
  v4 = v29 + MEMORY[0xFFFFF78000000320];
  if ( !*(_DWORD *)pRemoteEndpointTable )
    return 0;
  v5 = 1;
  do
  {
    v6 = v3[2];
    v7 = v2 & v6;
    v8 = v7 << 7;
    CurrentIrql = KeGetCurrentIrql();
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)&v3[32 * v7 + 16], &LockState, 0);
    if ( CurrentIrql != 2 && gWfpPerProContext )
    {
      v10 = *(_QWORD *)(gWfpPerProContext + 72 * KeGetCurrentProcessorNumberEx(0LL));
      *(_QWORD *)(v10 + 8) = MEMORY[0xFFFFF78000000008];
      *(_DWORD *)v10 = 4;
    }
    v11 = (char *)pRemoteEndpointTable;
    if ( v6 != *((_DWORD *)pRemoteEndpointTable + 2) )
    {
      do
      {
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v11[v8 + 64], &LockState);
        v26 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v2 & v26;
        v8 = v7 << 7;
        WfpAcquireFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 16 * v7 + 8, &LockState);
        v11 = (char *)pRemoteEndpointTable;
      }
      while ( v26 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v12 = 16 * v7;
    do
    {
      v13 = (volatile signed __int32 **)(v12 + SpinLock[70]);
      if ( *v13 == (volatile signed __int32 *)v13 )
        break;
      v20 = *v13;
      v21 = *(volatile signed __int32 **)*v13;
      if ( *((volatile signed __int32 ***)*v13 + 1) != v13 || *((volatile signed __int32 **)v21 + 1) != v20 )
        __fastfail(3u);
      *v13 = v21;
      v22 = v20 - 150;
      *((_QWORD *)v21 + 1) = v13;
      _InterlockedOr(v20 - 142, 0x800u);
      _InterlockedAnd(v20 - 142, 0xFFFDFFFF);
      v23 = (__int64)(v20 - 20);
      v24 = *(_QWORD *)v23;
      v25 = (_QWORD *)*((_QWORD *)v20 - 9);
      if ( *(_QWORD *)(*(_QWORD *)v23 + 8LL) != v23 || *v25 != v23 )
        __fastfail(3u);
      *v25 = v24;
      *(_QWORD *)(v24 + 8) = v25;
      WfpAleDecrementWaitRef((__int64)(v22 + 26));
      WfpAlepDeleteEntryFromTable(v22);
    }
    while ( MEMORY[0xFFFFF78000000320] <= v4 );
    v14 = (_QWORD *)(SpinLock[70] + v12);
    v15 = (_QWORD *)*v14;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = (char *)pRemoteEndpointTable;
    v17 = v7 << 7;
    if ( gWfpPerProContext )
    {
      v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v18 == 4 )
        *v18 = 0;
    }
    NdisReleaseRWLock(*(PNDIS_RW_LOCK_EX *)&v16[v17 + 64], &LockState);
    v3 = pRemoteEndpointTable;
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  if ( v15 != v14 || v2 < *(_DWORD *)pRemoteEndpointTable )
    return 0;
  return v5;
}
