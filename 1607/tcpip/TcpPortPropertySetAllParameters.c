/*
 * XREFs of TcpPortPropertySetAllParameters @ 0x1C011A254
 * Callers:
 *     TcpPortPropertyInitialize @ 0x1C0093AC8 (TcpPortPropertyInitialize.c)
 *     TcpSetAllPortPropertyParameters @ 0x1C011A570 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     RtlAcquireWriteLock @ 0x1C000345C (RtlAcquireWriteLock.c)
 *     TcpPortPropertyLocateEntry @ 0x1C00876D4 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertySetAllParameters(_WORD *a1, _DWORD *a2, char a3)
{
  unsigned int v6; // ebx
  __int64 Entry; // rcx
  _DWORD *PoolWithTag; // rax
  __int64 *v9; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  if ( *a2 != -1 )
  {
    if ( *a2 == 2 )
      *a2 = 1;
    RtlAcquireWriteLock((__int64)&qword_1C01D0010, &LockHandle);
    Entry = TcpPortPropertyLocateEntry(a1, 1);
    if ( !Entry )
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x18uLL, 0x72506354u);
      Entry = (__int64)PoolWithTag;
      if ( !PoolWithTag )
      {
        v6 = -1073741801;
LABEL_12:
        KeReleaseInStackQueuedSpinLock(&LockHandle);
        goto LABEL_13;
      }
      PoolWithTag[4] = *(_DWORD *)a1;
      v9 = (__int64 *)qword_1C01D0A08;
      if ( *(__int64 **)qword_1C01D0A08 != &qword_1C01D0A00 )
        __fastfail(3u);
      *(_QWORD *)Entry = &qword_1C01D0A00;
      *(_QWORD *)(Entry + 8) = v9;
      *v9 = Entry;
      qword_1C01D0A08 = Entry;
    }
    v6 = 0;
    *(_DWORD *)(Entry + 20) = *a2;
    goto LABEL_12;
  }
  v6 = 0;
LABEL_13:
  if ( !a3 && !*a2 )
    dword_1C01CF0D8 |= 4u;
  return v6;
}
