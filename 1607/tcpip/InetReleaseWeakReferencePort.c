/*
 * XREFs of InetReleaseWeakReferencePort @ 0x1C00033BC
 * Callers:
 *     TcpCleanupTimeWaitTcb @ 0x1C0001B6C (TcpCleanupTimeWaitTcb.c)
 *     TcpCloseTcbWorkQueueRoutine @ 0x1C011DAD0 (TcpCloseTcbWorkQueueRoutine.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     DereferenceAssignmentArray @ 0x1C0003478 (DereferenceAssignmentArray.c)
 */

void __fastcall InetReleaseWeakReferencePort(__int64 a1, __int16 a2)
{
  int v2; // eax
  unsigned __int16 v3; // dx
  unsigned __int16 v4; // r8
  __int64 v5; // rbx
  __int64 v6; // rdi
  __int64 v7; // r8
  int v8; // edx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v2 = *(_DWORD *)(a1 + 156);
  v3 = __ROR2__(a2, 8);
  v4 = __ROR2__(v2, 8);
  if ( !v4 || v3 < v4 || v3 > (unsigned __int16)(v4 + HIWORD(v2) - 1) )
  {
    v5 = (unsigned __int8)v3;
    v6 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v3 >> 8) + 232);
    RtlAcquireWriteLock(v6, &LockHandle);
    v7 = *(_QWORD *)(v6 + 24);
    v8 = *(_DWORD *)(v7 + 24 * v5) & 0x1F | (32 * ((*(_DWORD *)(v7 + 24 * v5) >> 5) - 1));
    *(_DWORD *)(v7 + 24 * v5) = v8;
    if ( (v8 & 0xFFFFFFE0) == 0 )
      DereferenceAssignmentArray(v6);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
