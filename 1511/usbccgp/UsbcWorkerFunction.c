/*
 * XREFs of UsbcWorkerFunction @ 0x1C0007EA0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0008580 (_guard_dispatch_icall_nop.c)
 */

void __fastcall UsbcWorkerFunction(PDEVICE_OBJECT DeviceObject, PVOID Context)
{
  __int64 v3; // rbx
  __int64 v4; // rdi
  _QWORD **v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  _QWORD *v8; // r8
  _QWORD *v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-28h] BYREF

  (*((void (__fastcall **)(_QWORD, _QWORD))Context + 2))(*((_QWORD *)Context + 1), *((_QWORD *)Context + 4));
  IoFreeWorkItem(*((PIO_WORKITEM *)Context + 3));
  v3 = *((_QWORD *)Context + 1);
  v4 = *((_QWORD *)Context + 2);
  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(v3 + 248), &LockHandle);
  v5 = (_QWORD **)(v3 + 232);
  v6 = *v5;
  if ( *v5 != v5 )
  {
    while ( 1 )
    {
      v7 = v6 - 1;
      if ( v6[3] == v4 )
        break;
      v6 = (_QWORD *)*v6;
      if ( v6 == v5 )
        goto LABEL_8;
    }
    v8 = (_QWORD *)*v6;
    v9 = (_QWORD *)v7[2];
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (_QWORD *)*v9 != v6 )
      __fastfail(3u);
    *v9 = v8;
    v8[1] = v9;
    ExFreePoolWithTag(v7, 0x43627355u);
  }
LABEL_8:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(*((_QWORD *)Context + 1) + 200LL), *((PVOID *)Context + 2), 0x20u);
  ExFreePoolWithTag(Context, 0x43627355u);
}
