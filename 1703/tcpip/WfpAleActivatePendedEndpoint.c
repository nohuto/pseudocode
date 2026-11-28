/*
 * XREFs of WfpAleActivatePendedEndpoint @ 0x1C014DFD8
 * Callers:
 *     WfpAleHandleSendCompletion @ 0x1C0148000 (WfpAleHandleSendCompletion.c)
 *     WfpAlepAuthorizeSendSecureCompletion @ 0x1C01492B0 (WfpAlepAuthorizeSendSecureCompletion.c)
 * Callees:
 *     WfpReleaseFastWriteLock @ 0x1C0077ED0 (WfpReleaseFastWriteLock.c)
 *     WfpAlepFindRemoteEndpoint @ 0x1C007AA50 (WfpAlepFindRemoteEndpoint.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014E268 (WfpAleGetAndWriteLockPartition.c)
 *     WfpAlepInsertEntryIntoLruList @ 0x1C014E57C (WfpAlepInsertEntryIntoLruList.c)
 */

void __fastcall WfpAleActivatePendedEndpoint(PKSPIN_LOCK SpinLock, __int64 a2)
{
  unsigned int v4; // eax
  __int64 v5; // rdi
  KSPIN_LOCK *v6; // rcx
  KSPIN_LOCK v7; // rax
  KSPIN_LOCK **v8; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v10; // [rsp+58h] [rbp+10h] BYREF
  ULONG_PTR v11; // [rsp+60h] [rbp+18h] BYREF

  v4 = WfpAleGetAndWriteLockPartition(*(_QWORD *)(a2 + 592), &v10);
  v5 = v4;
  if ( (*(_DWORD *)(a2 + 32) & 0x20800) == 0 )
  {
    v11 = *(_QWORD *)(a2 + 592);
    WfpAlepFindRemoteEndpoint(a2, &v11, v4);
    KeAcquireInStackQueuedSpinLock(SpinLock, &LockHandle);
    while ( *((_DWORD *)SpinLock + 2) )
      ;
    v6 = (KSPIN_LOCK *)(a2 + 600);
    v7 = SpinLock[70] + 16 * v5;
    v8 = *(KSPIN_LOCK ***)(v7 + 8);
    if ( *v8 != (KSPIN_LOCK *)v7 )
      __fastfail(3u);
    *v6 = v7;
    *(_QWORD *)(a2 + 608) = v8;
    *v8 = v6;
    *(_QWORD *)(v7 + 8) = v6;
    _InterlockedOr((volatile signed __int32 *)(a2 + 32), 0x20000u);
    WfpAlepInsertEntryIntoLruList((unsigned int)v5, a2, *(unsigned int *)(a2 + 620));
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8 * v5 + v5 + 2, &v10);
}
