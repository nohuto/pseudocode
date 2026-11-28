/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x1C014F0B8
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0149108 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C014A200 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C0079B18 (WfpAlepFindRemoteEndpoint.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C014F628 (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(__int64 a1, __int64 a2)
{
  __int64 v4; // rdi
  int v5; // eax
  __int64 *v6; // rcx
  __int64 v7; // rax
  __int64 **v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 544), &v10);
  v5 = *(_DWORD *)(a2 + 32);
  if ( (v5 & 0x20000) == 0 && (v5 & 0x800) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 544);
    WfpAlepFindRemoteEndpoint(a2, &v11, v4);
    RtlAcquireWriteLock(a1, &LockHandle);
    v6 = (__int64 *)(a2 + 552);
    v7 = *(_QWORD *)(a1 + 512) + 16LL * (unsigned int)v4;
    v8 = *(__int64 ***)(v7 + 8);
    if ( *v8 != (__int64 *)v7 )
      __fastfail(3u);
    *v6 = v7;
    *(_QWORD *)(a2 + 560) = v8;
    *v8 = v6;
    *(_QWORD *)(v7 + 8) = v6;
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x20000u);
    WfpAlepInsertEntryIntoLruList((unsigned int)v4, a2, *(unsigned int *)(a2 + 572));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8 * v4 + v4 + 2, &v10);
}
