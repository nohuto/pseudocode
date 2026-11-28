/*
 * XREFs of FlRdmapNSINotificationWorkerRoutine @ 0x1C017F280
 * Callers:
 *     <none>
 * Callees:
 *     RoReferenceEx @ 0x1C0065654 (RoReferenceEx.c)
 *     RtlAcquireWriteLock @ 0x1C0066354 (RtlAcquireWriteLock.c)
 *     FlpDestroyInterface @ 0x1C009BE34 (FlpDestroyInterface.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00BD300 (memset.c)
 *     FlRdmapLogInterfaceEvent @ 0x1C017F21C (FlRdmapLogInterfaceEvent.c)
 */

void __fastcall FlRdmapNSINotificationWorkerRoutine(PDEVICE_OBJECT DeviceObject, char *Context)
{
  __int64 v3; // rdi
  char v4; // al
  char *v5; // rcx
  __int64 v6; // r14
  int v7; // ecx
  char v8; // dl
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-60h] BYREF
  _QWORD v10[8]; // [rsp+40h] [rbp-40h] BYREF
  bool v11; // [rsp+B8h] [rbp+38h] BYREF
  int v12; // [rsp+C0h] [rbp+40h] BYREF

  memset(v10, 0, sizeof(v10));
  v3 = *((_QWORD *)Context + 4);
  v4 = RoReferenceEx((volatile signed __int32 *)(v3 + 320));
  v5 = Context + 40;
  if ( !v4 )
  {
    RtlAcquireWriteLock((__int64)v5, &LockHandle);
    *((_DWORD *)Context + 37) &= ~0x100u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    goto LABEL_13;
  }
  v6 = *(_QWORD *)(v3 + 312);
  v12 = *((_DWORD *)Context + 234);
  v10[0] = *(_QWORD *)v6;
  v10[2] = &v12;
  v10[5] = &v11;
  LODWORD(v10[7]) = *((_DWORD *)Context + 244);
  LOWORD(v10[1]) = 0;
  LODWORD(v10[3]) = 4;
  LODWORD(v10[4]) = 1;
  v10[6] = 1LL;
  while ( 1 )
  {
    RtlAcquireWriteLock((__int64)v5, &LockHandle);
    v7 = *((_DWORD *)Context + 37);
    v11 = (v7 & 0x86) == 0x80;
    if ( (v7 & 0x200) != 0 )
    {
      HIDWORD(v10[1]) = 1;
      *((_DWORD *)Context + 37) = v7 & 0xFFFFFDFF;
      v8 = 9;
      goto LABEL_10;
    }
    if ( (v7 & 0x400) != 0 )
    {
      HIDWORD(v10[1]) = 2;
      *((_DWORD *)Context + 37) = v7 & 0xFFFFFBFF;
      v8 = 10;
      goto LABEL_10;
    }
    if ( (v7 & 0x800) == 0 )
      break;
    HIDWORD(v10[1]) = 0;
    v8 = 11;
LABEL_10:
    FlRdmapLogInterfaceEvent((__int64)Context, v8, 0);
    *((_DWORD *)Context + 37) &= ~0x800u;
    KeReleaseInStackQueuedSpinLock(&LockHandle);
    (*(void (__fastcall **)(_QWORD *))(*(_QWORD *)(v6 + 8) + 8LL))(v10);
    v5 = Context + 40;
  }
  *((_DWORD *)Context + 37) &= ~0x100u;
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 320), 0xFFFFFFFE) == 3 )
  {
    *(_QWORD *)(v3 + 312) = 0LL;
    NmrClientDetachProviderComplete(*(HANDLE *)(v6 + 16));
  }
LABEL_13:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)Context + 14, 0xFFFFFFFF) == 1 )
    FlpDestroyInterface(Context);
}
