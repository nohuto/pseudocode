/*
 * XREFs of CallDriverSync @ 0x1C0021440
 * Callers:
 *     DispatchFdoPnp @ 0x1C0020710 (DispatchFdoPnp.c)
 *     GetParentFdoCapabilities @ 0x1C0021368 (GetParentFdoCapabilities.c)
 *     StartParentFdo @ 0x1C00220F0 (StartParentFdo.c)
 *     RegisterCompositeDevice @ 0x1C0028744 (RegisterCompositeDevice.c)
 *     UnregisterCompositeDevice @ 0x1C00288A4 (UnregisterCompositeDevice.c)
 *     IsFunctionRemoteWakeCapable @ 0x1C0029440 (IsFunctionRemoteWakeCapable.c)
 *     SetFunctionHandleData @ 0x1C002970C (SetFunctionHandleData.c)
 * Callees:
 *     SetCompletionRoutine @ 0x1C0002580 (SetCompletionRoutine.c)
 *     WPP_RECORDER_SF_d @ 0x1C00046F0 (WPP_RECORDER_SF_d.c)
 *     WaitForSignal @ 0x1C0020000 (WaitForSignal.c)
 */

__int64 __fastcall CallDriverSync(PDEVICE_OBJECT DeviceObject, PIRP Irp, char a3, _DEVICE_OBJECT *a4)
{
  NTSTATUS v8; // edi
  int v10; // edx
  LARGE_INTEGER Timeout; // [rsp+40h] [rbp-28h] BYREF
  struct _KEVENT Event; // [rsp+48h] [rbp-20h] BYREF

  KeInitializeEvent(&Event, NotificationEvent, 0);
  SetCompletionRoutine(
    (int)WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
    a4,
    Irp,
    (IO_COMPLETION_ROUTINE *)USBD_SyncCompletionRoutine,
    &Event);
  v8 = IofCallDriver(DeviceObject, Irp);
  if ( v8 == 259 )
  {
    if ( !a3 )
    {
      WaitForSignal(&Event, "event (waiting for sent irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
      return (unsigned int)Irp->IoStatus.Status;
    }
    Timeout.QuadPart = -50000000LL;
    v8 = KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout);
    if ( v8 == 258 )
    {
      LOBYTE(v10) = 2;
      WPP_RECORDER_SF_d(
        WPP_MAIN_CB.Queue.Wcb.DmaWaitEntry.Blink,
        v10,
        8,
        10,
        (__int64)&WPP_6887076592393d6ae36f6c64c50afb7b_Traceguids,
        5000);
      DbgPrint("USBCCGP: CallDriverSync timed out after %d ms\n", 5000);
      if ( IoCancelIrp(Irp) )
      {
        v8 = -1073741823;
        Irp->IoStatus.Status = -1073741823;
      }
      WaitForSignal(&Event, "event (waiting for canceled irp to complete)", (__int64)WPP_MAIN_CB.Queue.ListEntry.Blink);
    }
  }
  if ( v8 >= 0 )
    return (unsigned int)Irp->IoStatus.Status;
  return (unsigned int)v8;
}
