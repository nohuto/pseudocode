/*
 * XREFs of WfpAlepFreeRemoteEndpointsForEndpointContext @ 0x1C00832F0
 * Callers:
 *     WfpAlepEndpointCleanupWorkQueueRoutine @ 0x1C0082F00 (WfpAlepEndpointCleanupWorkQueueRoutine.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     AleReleaseEndpointLock @ 0x1C0068020 (AleReleaseEndpointLock.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     AleAcquireEndpointLock @ 0x1C01391D0 (AleAcquireEndpointLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 */

char __fastcall WfpAlepFreeRemoteEndpointsForEndpointContext(__int64 a1)
{
  unsigned int v2; // ebp
  __int64 v3; // rbx
  char v4; // si
  __int64 v5; // rdi
  __int64 v6; // r12
  __int64 v7; // rdi
  volatile signed __int32 **v8; // rcx
  volatile signed __int32 *v9; // rax
  volatile signed __int32 *v10; // rdx
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // rdx
  _QWORD *v14; // rax
  _QWORD *v15; // rcx
  bool v16; // di
  struct _KLOCK_QUEUE_HANDLE v18[3]; // [rsp+20h] [rbp-58h] BYREF
  char v19; // [rsp+88h] [rbp+10h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h]

  HIDWORD(v20) = 0;
  v2 = 0;
  LODWORD(v20) = 0xF4240 / KeQueryTimeIncrement();
  v3 = v20 + MEMORY[0xFFFFF78000000320];
  if ( !*(_DWORD *)pRemoteEndpointTable )
    return 0;
  v4 = 1;
  do
  {
    v5 = (unsigned int)WfpAleGetAndWriteLockPartition(v2, &v19);
    AleAcquireEndpointLock(a1, v18);
    v6 = (unsigned int)v5;
    v7 = 16 * v5;
    do
    {
      v8 = (volatile signed __int32 **)(v7 + *(_QWORD *)(a1 + 512));
      if ( *v8 == (volatile signed __int32 *)v8 )
        break;
      v9 = *v8;
      v10 = *(volatile signed __int32 **)*v8;
      if ( *((volatile signed __int32 ***)*v8 + 1) != v8 || *((volatile signed __int32 **)v10 + 1) != v9 )
        __fastfail(3u);
      *v8 = v10;
      v11 = (__int64)(v9 - 138);
      *((_QWORD *)v10 + 1) = v8;
      _InterlockedOr(v9 - 130, 0x800u);
      _InterlockedAnd(v9 - 130, 0xFFFDFFFF);
      v12 = (__int64)(v9 - 20);
      v13 = *(_QWORD *)v12;
      v14 = (_QWORD *)*((_QWORD *)v9 - 9);
      if ( *(_QWORD *)(*(_QWORD *)v12 + 8LL) != v12 || *v14 != v12 )
        __fastfail(3u);
      *v14 = v13;
      *(_QWORD *)(v13 + 8) = v14;
      WfpAleDecrementWaitRef(v11 + 104);
      WfpAlepDeleteEntryFromTable(v11);
    }
    while ( MEMORY[0xFFFFF78000000320] <= v3 );
    v15 = (_QWORD *)(v7 + *(_QWORD *)(a1 + 512));
    v16 = *v15 == (_QWORD)v15;
    AleReleaseEndpointLock((__int64)v15, v18);
    WfpReleaseFastWriteLock((char *)pRemoteEndpointTable + 64 * v6 + 8 * v6 + 16, &v19);
    ++v2;
  }
  while ( v2 < *(_DWORD *)pRemoteEndpointTable );
  if ( !v16 || v2 < *(_DWORD *)pRemoteEndpointTable )
    return 0;
  return v4;
}
