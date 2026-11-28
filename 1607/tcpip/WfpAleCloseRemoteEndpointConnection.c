/*
 * XREFs of WfpAleCloseRemoteEndpointConnection @ 0x1C014F1A4
 * Callers:
 *     TlShimOptionalReauthorizeConnection @ 0x1C002E640 (TlShimOptionalReauthorizeConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x1C00771E0 (WfpAleReauthorizeOutboundConnection.c)
 *     AleRequestConnectionAbort @ 0x1C01448E0 (AleRequestConnectionAbort.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     WfpAleDecrementWaitRef @ 0x1C0064F60 (WfpAleDecrementWaitRef.c)
 *     WfpAlepDeleteEntryFromTable @ 0x1C0082A90 (WfpAlepDeleteEntryFromTable.c)
 *     WfpReleaseFastWriteLock @ 0x1C0083490 (WfpReleaseFastWriteLock.c)
 *     WfpAleGetAndWriteLockPartition @ 0x1C014F328 (WfpAleGetAndWriteLockPartition.c)
 */

void __fastcall WfpAleCloseRemoteEndpointConnection(__int64 a1)
{
  __int64 v2; // rsi
  __int64 v3; // r8
  _QWORD *v4; // rdx
  _QWORD *v5; // rdi
  __int64 v6; // rcx
  _QWORD *v7; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  struct _LOCK_STATE_EX v9; // [rsp+50h] [rbp+8h] BYREF

  v2 = (unsigned int)WfpAleGetAndWriteLockPartition(*(_QWORD *)(a1 + 544), &v9);
  if ( (*(_DWORD *)(a1 + 32) & 0x800) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 472);
    v4 = *(_QWORD **)(a1 + 480);
    if ( *(_QWORD *)(v3 + 8) != a1 + 472 || *v4 != a1 + 472 )
      __fastfail(3u);
    *v4 = v3;
    *(_QWORD *)(v3 + 8) = v4;
    _InterlockedOr((volatile signed __int32 *)(a1 + 32), 0x800u);
    RtlAcquireWriteLock(*(_QWORD *)(a1 + 456), &LockHandle);
    v5 = (_QWORD *)(a1 + 552);
    v6 = *(_QWORD *)(a1 + 552);
    v7 = *(_QWORD **)(a1 + 560);
    if ( *(_QWORD *)(v6 + 8) != a1 + 552 || (_QWORD *)*v7 != v5 )
      __fastfail(3u);
    *v7 = v6;
    *(_QWORD *)(v6 + 8) = v7;
    _InterlockedAnd((volatile signed __int32 *)(a1 + 32), 0xFFFDFFFF);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    *(_QWORD *)(a1 + 560) = a1 + 552;
    *v5 = v5;
    WfpAlepDeleteEntryFromTable(a1);
    WfpAleDecrementWaitRef(a1 + 104);
  }
  WfpReleaseFastWriteLock((PNDIS_RW_LOCK_EX *)pRemoteEndpointTable + 8 * v2 + v2 + 2, &v9);
}
