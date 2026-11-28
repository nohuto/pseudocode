/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x1C01185CC
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C0118BD0 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C004B740 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(_WORD *a1)
{
  _QWORD *Entry; // rax
  void *v3; // rbx
  unsigned int v4; // edi
  void **v5; // rcx
  void **v6; // rax
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&qword_1C01E5028, &LockHandle);
  while ( dword_1C01E5030 )
    ;
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, 1);
  v3 = Entry;
  if ( Entry )
  {
    v5 = (void **)*Entry;
    v6 = (void **)Entry[1];
    if ( v5[1] != v3 || *v6 != v3 )
      __fastfail(3u);
    *v6 = v5;
    v4 = 0;
    v5[1] = v6;
  }
  else
  {
    v4 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v3 )
    ExFreePoolWithTag(v3, 0x72506354u);
  return v4;
}
