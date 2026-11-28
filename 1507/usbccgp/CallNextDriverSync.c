/*
 * XREFs of CallNextDriverSync @ 0x1C001E540
 * Callers:
 *     SubmitUrb @ 0x1C00066E0 (SubmitUrb.c)
 *     GetStringDescriptor @ 0x1C0006780 (GetStringDescriptor.c)
 *     ParentResetOrCyclePort @ 0x1C000E118 (ParentResetOrCyclePort.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C0012108 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002420 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_d @ 0x1C0004620 (WPP_RECORDER_SF_d.c)
 *     WaitForSignal @ 0x1C001B000 (WaitForSignal.c)
 */

__int64 __fastcall CallNextDriverSync(__int64 a1, _IRP *a2, char a3)
{
  _DEVICE_OBJECT *v3; // rbx
  _DEVICE_OBJECT *v5; // rdi
  NTSTATUS v7; // ebx
  int v8; // edx
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF
  LARGE_INTEGER Timeout; // [rsp+70h] [rbp+8h] BYREF

  v3 = *(_DEVICE_OBJECT **)(a1 + 32);
  v5 = *(_DEVICE_OBJECT **)(a1 + 40);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    (int)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
    v3,
    a2,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v7 = IofCallDriver(v5, a2);
  if ( v7 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(
        &Event,
        "event (waiting for sent irp to complete)",
        (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
      return (unsigned int)a2->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v7 == 258 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink,
        v8,
        8,
        10,
        (__int64)&WPP_9f7509ae4a06004966e5705af5214a0c_Traceguids,
        5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(a2) )
      {
        v7 = -1073741823;
        a2->IoStatus.Status = -1073741823;
      }
      WaitForSignal(
        &Event,
        "event (waiting for canceled irp to complete)",
        (__int64)WPP_MAIN_CB.DeviceQueue.DeviceListHead.Blink);
    }
  }
  if ( v7 >= 0 )
    return (unsigned int)a2->IoStatus.Status;
  return (unsigned int)v7;
}
