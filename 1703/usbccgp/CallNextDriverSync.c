/*
 * XREFs of CallNextDriverSync @ 0x1C0025310
 * Callers:
 *     SubmitUrb @ 0x1C00070F0 (SubmitUrb.c)
 *     GetStringDescriptor @ 0x1C0007190 (GetStringDescriptor.c)
 *     GetControllerSuffix @ 0x1C0008F5C (GetControllerSuffix.c)
 *     ParentResetOrCyclePort @ 0x1C000F17C (ParentResetOrCyclePort.c)
 *     SyncSendSetFeatureControlRequestForFunctionSuspend @ 0x1C00133E8 (SyncSendSetFeatureControlRequestForFunctionSuspend.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002720 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_d @ 0x1C0005CC0 (WPP_RECORDER_SF_d.c)
 *     WaitForSignal @ 0x1C0021040 (WaitForSignal.c)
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
    (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
    v3,
    a2,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v7 = IofCallDriver(v5, a2);
  if ( v7 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
      return (unsigned int)a2->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v7 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v7 == 258 )
    {
      LOBYTE(v8) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v8,
        8,
        10,
        (__int64)&WPP_a38be2207c983ea68b1fb7965f073771_Traceguids,
        5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(a2) )
      {
        v7 = -1073741823;
        a2->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Event, "event (waiting for canceled irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
  }
  if ( v7 >= 0 )
    return (unsigned int)a2->IoStatus.Status;
  return (unsigned int)v7;
}
