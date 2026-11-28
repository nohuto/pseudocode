/*
 * XREFs of CleanupFilterData @ 0x1C00A4D28
 * Callers:
 *     McGenControlCallbackV2 @ 0x1C00A4AF0 (McGenControlCallbackV2.c)
 * Callees:
 *     <none>
 */

void CleanupFilterData()
{
  PVOID v0; // rbx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  KeAcquireInStackQueuedSpinLock(&FilterLock, &LockHandle);
  while ( dword_1C01E4F58 )
    ;
  v0 = StoredRules;
  StoredRules = 0LL;
  TcpipTraceFiltersExist = 0;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v0 )
    ExFreePoolWithTag(v0, 0x54466354u);
}
