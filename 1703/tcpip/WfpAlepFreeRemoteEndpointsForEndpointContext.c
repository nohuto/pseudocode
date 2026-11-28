/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C007ED54
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C007E940 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E4CC (WfpAleDecrementWaitRef.c)
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C007EFA4 (WfpAlepDeleteEntryFromTable.c)
 *     WfpAcquireFastWriteLock @ 0x1C009E850 (WfpAcquireFastWriteLock.c)
 */

char __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(PKSPIN_LOCK SpinLock)
{
  unsigned int v2; // esi
  _DWORD *v3; // r9
  __int64 v4; // rbx
  char v5; // r14
  unsigned int v6; // r15d
  __int64 v7; // rbp
  __int64 v8; // r12
  bool v9; // di
  __int64 v10; // rcx
  char *v11; // rax
  __int64 v12; // rdi
  __int64 v13; // r15
  volatile signed __int32 **v14; // rcx
  bool v15; // di
  __int64 v16; // rbp
  PNDIS_RW_LOCK_EX *v17; // r15
  _DWORD *v18; // rcx
  volatile signed __int32 *v20; // rax
  volatile signed __int32 *v21; // rdx
  volatile signed __int32 *v22; // rbp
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
    v8 = 72 * v7;
    v9 = KeGetCurrentIrql() == 2;
    NdisAcquireRWLockWrite(*(PNDIS_RW_LOCK_EX *)&v3[18 * v7 + 4], &LockState, 0);
    if ( !v9 && gWfpPerProContext )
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
        WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)&v11[v8 + 16], &LockState);
        v26 = *((_DWORD *)pRemoteEndpointTable + 2);
        v7 = v2 & v26;
        v8 = 72 * v7;
        WfpAcquireFastWriteLock((char *)pRemoteEndpointTable + 72 * v7 + 16, &LockState);
        v11 = (char *)pRemoteEndpointTable;
      }
      while ( v26 != *((_DWORD *)pRemoteEndpointTable + 2) );
    }
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v12 = 16LL * (unsigned int)v7;
    v13 = (unsigned int)v7;
    do
    {
      v14 = (volatile signed __int32 **)(v12 + SpinLock[70]);
      if ( *v14 == (volatile signed __int32 *)v14 )
        break;
      v20 = *v14;
      v21 = *(volatile signed __int32 **)*v14;
      if ( *((volatile signed __int32 ***)*v14 + 1) != v14 || *((volatile signed __int32 **)v21 + 1) != v20 )
        __fastfail(3u);
      *v14 = v21;
      v22 = v20 - 150;
      *((_QWORD *)v21 + 1) = v14;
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
    v15 = *(_QWORD *)(v12 + SpinLock[70]) == v12 + SpinLock[70];
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    v16 = 9 * v13;
    v17 = (PNDIS_RW_LOCK_EX *)pRemoteEndpointTable;
    if ( gWfpPerProContext )
    {
      v18 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
      if ( *v18 == 4 )
        *v18 = 0;
    }
    NdisReleaseRWLock(v17[v16 + 2], &LockState);
    v3 = pRemoteEndpointTable;
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  if ( !v15 || v2 < *(_DWORD *)pRemoteEndpointTable )
    return 0;
  return v5;
}
