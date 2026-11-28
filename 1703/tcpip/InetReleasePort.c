/*
 * XREFs of InetReleasePort @ 0x1C00A1A34
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0008130 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C000C4E0 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C003CB90 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00A18F0 (TcpCloseListenerWorkQueueRoutine.c)
 *     UdpUnbindEndpoint @ 0x1C00C0BE8 (UdpUnbindEndpoint.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C0123E90 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C0134830 (UdpBindEndpointInspectComplete.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0047E14 (RemoveEndpointFromPerProcEndpointTable.c)
 *     IsEmptyAssignment @ 0x1C00A1BC4 (IsEmptyAssignment.c)
 *     IsPortInExclusion @ 0x1C00A1BE8 (IsPortInExclusion.c)
 *     DereferenceAssignmentArray @ 0x1C00A1C10 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v5; // bp
  char v8; // r12
  __int64 v9; // rsi
  __int64 v10; // rbx
  __int64 *v11; // rdi
  __int64 *v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rdx
  _RTL_BITMAP *v17; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v18; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v5 = __ROR2__(a2, 8);
  v8 = 0;
  v9 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v5 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v9, &LockHandle);
  while ( *(_DWORD *)(v9 + 8) )
    ;
  v10 = *(_QWORD *)(v9 + 24) + 24LL * (unsigned __int8)v5;
  v11 = (__int64 *)(v10 + 8);
  if ( *(_QWORD *)(v10 + 8) )
  {
    do
    {
      if ( (*v11 & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
        break;
      v11 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v11 );
    if ( *v11 )
    {
      RemoveEndpointFromPerProcEndpointTable(v10, *v11);
      v12 = (__int64 *)(*v11 & 0xFFFFFFFFFFFFFFFCuLL);
      v13 = *v12;
      *v11 = *v12;
      if ( v13 && (v13 & 3) == 0 )
        *(_QWORD *)((v13 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v11;
      if ( a4 && (*(_DWORD *)v10 & 4) != 0 )
      {
        v17 = *(_RTL_BITMAP **)(a4 + 40);
        if ( v17 )
          RtlClearBit(v17, v5);
        v8 = 1;
      }
      v14 = IsPortInExclusion(Resource[1].ExclusiveWaiters, v5);
      if ( (unsigned __int8)IsEmptyAssignment(v10, v14) )
      {
        if ( v8 )
        {
          *(_DWORD *)v10 &= ~4u;
        }
        else if ( !v15 )
        {
          RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v5);
        }
        if ( (*(_DWORD *)v10 & 8) != 0 )
        {
          v18 = *(_RTL_DYNAMIC_HASH_TABLE **)(v10 + 16);
          *(_DWORD *)v10 &= ~8u;
          if ( v18 )
          {
            RtlDeleteHashTable(v18);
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
