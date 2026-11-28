/*
 * XREFs of AleEdgeIFsFlushCache @ 0x1C0057D34
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C0054CB4 (AleInspectTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsCleanup @ 0x1C0057D9C (AleEdgeIFsCleanup.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 */

__int64 __fastcall AleEdgeIFsFlushCache(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // rdi
  __int64 result; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0LL;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    RtlAcquireWriteLock(a2, &LockHandle);
    if ( a3 != *(_DWORD *)(a1 + 32) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_WORD *)(a1 + 16) = 0;
      v3 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = a3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return AleEdgeIFsCleanup(v3);
  }
  return result;
}
