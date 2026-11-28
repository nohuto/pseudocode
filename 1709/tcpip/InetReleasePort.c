/*
 * XREFs of InetReleasePort @ 0x1C0090840
 * Callers:
 *     TcpBindEndpointInspectComplete @ 0x1C0071F30 (TcpBindEndpointInspectComplete.c)
 *     UdpBindEndpointRequestInspectComplete @ 0x1C0076240 (UdpBindEndpointRequestInspectComplete.c)
 *     TcpCleanupTcbWorkQueueRoutine @ 0x1C0083A80 (TcpCleanupTcbWorkQueueRoutine.c)
 *     TcpCloseListenerWorkQueueRoutine @ 0x1C00903D0 (TcpCloseListenerWorkQueueRoutine.c)
 *     TcpUnbindListenerWorkQueueRoutine @ 0x1C01291E0 (TcpUnbindListenerWorkQueueRoutine.c)
 *     UdpBindEndpointInspectComplete @ 0x1C013B600 (UdpBindEndpointInspectComplete.c)
 *     UdpUnbindEndpoint @ 0x1C013CAA0 (UdpUnbindEndpoint.c)
 * Callees:
 *     RemoveEndpointFromPerProcEndpointTable @ 0x1C0090A00 (RemoveEndpointFromPerProcEndpointTable.c)
 *     DereferenceAssignmentArray @ 0x1C0090F10 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleasePort(PERESOURCE Resource, __int16 a2, __int64 a3, __int64 a4)
{
  unsigned __int16 v4; // bp
  __int64 v8; // rsi
  __int64 v9; // rdi
  _QWORD *v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rcx
  char v13; // dl
  _WORD *i; // rax
  unsigned __int16 v15; // cx
  __int64 j; // rcx
  _RTL_BITMAP *v18; // rcx
  _RTL_DYNAMIC_HASH_TABLE *v19; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-48h] BYREF

  v4 = __ROR2__(a2, 8);
  v8 = *((_QWORD *)&Resource[2].ActiveCount + ((unsigned __int64)v4 >> 8));
  KeEnterCriticalRegion();
  ExAcquireResourceSharedLite(Resource, 1u);
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)v8, &LockHandle);
  while ( *(_DWORD *)(v8 + 8) )
    ;
  v9 = *(_QWORD *)(v8 + 24) + 24LL * (unsigned __int8)v4;
  v10 = (_QWORD *)(v9 + 8);
  if ( *(_QWORD *)(v9 + 8) )
  {
    do
    {
      if ( (*v10 & 0xFFFFFFFFFFFFFFFCuLL) == a3 )
        break;
      v10 = (_QWORD *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
    }
    while ( *v10 );
    if ( *v10 )
    {
      RemoveEndpointFromPerProcEndpointTable(v9);
      v11 = (__int64 *)(*v10 & 0xFFFFFFFFFFFFFFFCuLL);
      v12 = *v11;
      *v10 = *v11;
      if ( v12 && (v12 & 3) == 0 )
        *(_QWORD *)((v12 & 0xFFFFFFFFFFFFFFFCuLL) + 8) = v10;
      if ( a4 && (*(_DWORD *)v9 & 4) != 0 )
      {
        v18 = *(_RTL_BITMAP **)(a4 + 40);
        if ( v18 )
          RtlClearBit(v18, v4);
        v13 = 1;
      }
      else
      {
        v13 = 0;
      }
      for ( i = Resource[1].ExclusiveWaiters; i; i = *(_WORD **)i )
      {
        v15 = i[4];
        if ( v4 <= v15 )
        {
          if ( v4 >= v15 )
            goto LABEL_14;
          break;
        }
        if ( v4 <= i[5] )
          goto LABEL_14;
      }
      i = 0LL;
LABEL_14:
      for ( j = *(_QWORD *)(v9 + 8); j; j = *(_QWORD *)(j & 0xFFFFFFFFFFFFFFFCuLL) )
      {
        if ( (j & 3) != 0 )
          goto LABEL_22;
      }
      if ( v13 )
      {
        *(_DWORD *)v9 &= ~4u;
      }
      else if ( !i )
      {
        RtlClearBit((PRTL_BITMAP)&Resource[2].SystemResourcesList.Blink, v4);
      }
      if ( (*(_DWORD *)v9 & 8) != 0 )
      {
        v19 = *(_RTL_DYNAMIC_HASH_TABLE **)(v9 + 16);
        *(_DWORD *)v9 &= ~8u;
        if ( v19 )
        {
          RtlDeleteHashTable(v19);
          *(_QWORD *)(v9 + 16) = 0LL;
        }
      }
      if ( (*(_WORD *)(v8 + 16))-- == 1 )
        DereferenceAssignmentArray(v8);
    }
  }
LABEL_22:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
}
