/*
 * XREFs of Fl8DeleteGroup @ 0x1C009B850
 * Callers:
 *     FlpSerializedNdisAddGroupWorker @ 0x1C0017570 (FlpSerializedNdisAddGroupWorker.c)
 * Callees:
 *     FlpDeleteGroupUnderLock @ 0x1C009B8AC (FlpDeleteGroupUnderLock.c)
 */

void __fastcall Fl8DeleteGroup(__int64 **a1)
{
  __int64 *v1; // rbx
  __int64 v2; // rsi
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v1 = *a1;
  if ( *a1 )
  {
    v2 = *v1;
    KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(*v1 + 40), &LockHandle);
    while ( *(_DWORD *)(v2 + 48) )
      ;
    FlpDeleteGroupUnderLock(v2, v1);
    KeReleaseInStackQueuedSpinLock(&LockHandle);
  }
}
