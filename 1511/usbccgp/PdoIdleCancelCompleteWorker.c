/*
 * XREFs of PdoIdleCancelCompleteWorker @ 0x1C00080C0
 * Callers:
 *     <none>
 * Callees:
 *     WaitForSignal @ 0x1C001BB00 (WaitForSignal.c)
 */

void __fastcall PdoIdleCancelCompleteWorker(__int64 a1, _QWORD *a2)
{
  _IRP *v3; // rdi
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  _QWORD *v7; // r9
  _QWORD *v8; // r8
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  v3 = (_IRP *)a2[2];
  WaitForSignal((PVOID)(*a2 + 200LL));
  v3->IoStatus.Status = -1073741536;
  IofCompleteRequest(v3, 0);
  ExFreePoolWithTag(a2, 0x43627355u);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 248), &LockHandle);
  v5 = *(_QWORD **)(a1 + 232);
  if ( v5 != (_QWORD *)(a1 + 232) )
  {
    while ( 1 )
    {
      v6 = v5 - 1;
      if ( (_IRP *)v5[3] == v3 )
        break;
      v5 = (_QWORD *)*v5;
      if ( v5 == (_QWORD *)(a1 + 232) )
        goto LABEL_8;
    }
    v7 = (_QWORD *)*v5;
    v8 = (_QWORD *)v6[2];
    if ( *(_QWORD **)(*v5 + 8LL) != v5 || (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *v8 = v7;
    v7[1] = v8;
    ExFreePoolWithTag(v6, 0x43627355u);
  }
LABEL_8:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a1 + 200), v3, 0x20u);
}
