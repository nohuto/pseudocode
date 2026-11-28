/*
 * XREFs of InetReleasePort @ 0x1C007BD3C
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0023250 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0024460 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0059AD0 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C007BC40 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C011E5B0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C012DC60 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     DereferenceAssignmentArray @ 0x1C005CF9C (DereferenceAssignmentArray.c)
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C00661EC (RemoveEndpointFromPerProcEndpointTable.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     IsEmptyAssignment @ 0x1C007BEB8 (IsEmptyAssignment.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, _QWORD *a3, __int64 a4)
{
  unsigned __int16 v5; // si
  char v8; // r12
  __int64 v9; // rbp
  __int64 v10; // rbx
  __int64 *v11; // rdi
  _QWORD *v12; // rax
  __int64 *v13; // rax
  __int64 v14; // rcx
  _WORD *i; // rdx
  __int64 v16; // rdx
  _RTL_BITMAP *v18; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v19; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = 0;
  v9 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v5 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  RtlAcquireWriteLock(v9, &LockHandle);
  v10 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v5;
  v11 = (__int64 *)(v10 + 8);
  if ( *(_QWORD *)(v10 + 8) )
  {
    do
    {
      v12 = (_QWORD *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      if ( v12 == a3 )
        break;
      v11 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v12 );
    if ( *v11 )
    {
      RemoveEndpointFromPerProcEndpointTable(v10, *v11);
      v13 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      v14 = *v13;
      *v11 = *v13;
      if ( v14 && (v14 & 3) == 0 )
        *(_QWORD *)((v14 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v11;
      if ( a4 && (*(_DWORD *)v10 & 4) != 0 )
      {
        v18 = *(_RTL_BITMAP **)(a4 + 40);
        if ( v18 )
          RtlClearBit(v18, v5);
        v8 = 1;
      }
      for ( i = Resource[1].ExclusiveWaiters; ; i = *(_WORD **)i )
      {
        if ( !i )
          goto LABEL_9;
        if ( v5 <= i[4] )
          break;
        if ( v5 <= i[5] )
          goto LABEL_10;
      }
      if ( v5 < i[4] )
LABEL_9:
        i = 0LL;
LABEL_10:
      if ( (unsigned __int8)IsEmptyAssignment(v10, i) )
      {
        if ( v8 )
        {
          *(_DWORD *)v10 &= ~4u;
        }
        else if ( !v16 )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v5);
        }
        if ( (*(_DWORD *)v10 & 8) != 0 )
        {
          v19 = *(_RTL_DYNAMIC_HASH_TABLE **)(v10 + 16);
          *(_DWORD *)v10 &= ~8u;
          if ( v19 )
          {
            RtlDeleteHashTable(v19);
            *(_QWORD *)(v10 + 16) = 0LL;
          }
        }
        if ( (*(_WORD *)(v9 + 16))-- == 1 )
          DereferenceAssignmentArray(v9);
      }
    }
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
