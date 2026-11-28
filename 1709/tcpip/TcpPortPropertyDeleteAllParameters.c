/*
 * XREFs of TcpPortPropertyDeleteAllParameters @ 0x1C011EFAC
 * Callers:
 *     TcpSetAllPortPropertyParameters @ 0x1C011F710 (TcpSetAllPortPropertyParameters.c)
 * Callees:
 *     TcpPortPropertyLocateEntry @ 0x1C011F170 (TcpPortPropertyLocateEntry.c)
 */

__int64 __fastcall TcpPortPropertyDeleteAllParameters(__int64 a1)
{
  __int64 v2; // rdx
  _QWORD *Entry; // rax
  _QWORD *v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rax
  _QWORD *v7; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&qword_1C01F7180, &LockHandle);
  while ( dword_1C01F7188 )
    ;
  LOBYTE(v2) = 1;
  Entry = (_QWORD *)TcpPortPropertyLocateEntry(a1, v2);
  v4 = Entry;
  if ( Entry )
  {
    v6 = *Entry;
    if ( *(_QWORD **)(v6 + 8) != v4 || (v7 = (_QWORD *)v4[1], (_QWORD *)*v7 != v4) )
      __fastfail(3u);
    *v7 = v6;
    v5 = 0;
    *(_QWORD *)(v6 + 8) = v7;
  }
  else
  {
    v5 = -1073741275;
  }
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v4 )
    ExFreePoolWithTag(v4, 0x72506354u);
  return v5;
}
