/*
 * XREFs of AleEdgeIFsFlushCache @ 0x1C00A43AC
 * Callers:
 *     AleInspectTcpDatagram @ 0x1C00A3F2C (AleInspectTcpDatagram.c)
 * Callees:
 *     AleEdgeIFsCleanup @ 0x1C00A442C (AleEdgeIFsCleanup.c)
 */

_UNKNOWN **__fastcall AleEdgeIFsFlushCache(__int64 a1, __int64 a2, int a3)
{
  _UNKNOWN **result; // rax
  __int64 v4; // rdi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h] BYREF

  result = &retaddr;
  v4 = 0LL;
  if ( (*(_BYTE *)(a1 + 24) & 1) != 0 )
  {
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)a2, &LockHandle);
    while ( *(_DWORD *)(a2 + 8) )
      ;
    if ( a3 != *(_DWORD *)(a1 + 32) )
    {
      *(_QWORD *)a1 = 0LL;
      *(_WORD *)(a1 + 16) = 0;
      v4 = *(_QWORD *)(a1 + 8);
      *(_QWORD *)(a1 + 8) = 0LL;
      *(_DWORD *)(a1 + 32) = a3;
    }
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    return (_UNKNOWN **)AleEdgeIFsCleanup(v4);
  }
  return result;
}
