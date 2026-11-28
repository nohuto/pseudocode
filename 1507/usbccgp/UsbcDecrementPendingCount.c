/*
 * XREFs of UsbcDecrementPendingCount @ 0x1C001074C
 * Callers:
 *     CompletionPdoSelectInterface @ 0x1C000E8D0 (CompletionPdoSelectInterface.c)
 * Callees:
 *     WPP_RECORDER_SF_ @ 0x1C0004220 (WPP_RECORDER_SF_.c)
 */

void __fastcall UsbcDecrementPendingCount(__int64 a1, __int64 a2)
{
  signed __int32 v4; // ebx
  int v5; // edx
  __int64 *i; // rax
  __int64 *v7; // rcx
  __int64 *v8; // r8
  __int64 **v9; // rdx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  v4 = 1;
  KeAcquireInStackQueuedSpinLock((PKSPIN_LOCK)(a1 + 256), &LockHandle);
  for ( i = *(__int64 **)(a1 + 264); ; i = (__int64 *)*i )
  {
    if ( i == (__int64 *)(a1 + 264) )
    {
      if ( *(_BYTE *)(a1 + 1376) == 1 )
      {
        v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 280));
      }
      else
      {
        LOBYTE(v5) = 3;
        WPP_RECORDER_SF_(
          WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
          v5,
          8,
          54,
          (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids);
      }
      goto LABEL_12;
    }
    v7 = i - 1;
    if ( i[3] == a2 )
      break;
  }
  v4 = _InterlockedDecrement((volatile signed __int32 *)(a1 + 280));
  v8 = (__int64 *)*i;
  v9 = (__int64 **)v7[2];
  if ( *(__int64 **)(*i + 8) != i || *v9 != i )
    __fastfail(3u);
  *v9 = v8;
  v8[1] = (__int64)v9;
  ExFreePoolWithTag(v7, 0x43627355u);
LABEL_12:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( !v4 )
    KeSetEvent((PRKEVENT)(a1 + 288), 0, 0);
}
