/*
 * XREFs of HidpCallDriverSynchronous @ 0x1C00221F0
 * Callers:
 *     HidpGetSetReport @ 0x1C00062F0 (HidpGetSetReport.c)
 *     HidpStartDevice @ 0x1C00200E0 (HidpStartDevice.c)
 *     GetHIDRawReportDescriptor @ 0x1C00208AC (GetHIDRawReportDescriptor.c)
 *     HidpGetDeviceDescriptor @ 0x1C0020C00 (HidpGetDeviceDescriptor.c)
 *     HidpQueryIdForClientPdo @ 0x1C0021B30 (HidpQueryIdForClientPdo.c)
 *     HidpFdoPnp @ 0x1C0022A60 (HidpFdoPnp.c)
 * Callees:
 *     WPP_RECORDER_SF_qq @ 0x1C00016D0 (WPP_RECORDER_SF_qq.c)
 *     HidpCallDriver @ 0x1C0004640 (HidpCallDriver.c)
 *     GetDeviceRecorderLog @ 0x1C0005898 (GetDeviceRecorderLog.c)
 */

__int64 __fastcall HidpCallDriverSynchronous(__int64 a1, _IRP *a2)
{
  __int64 v2; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  __int64 result; // rax
  int DeviceRecorderLog; // eax
  int v8; // r9d
  int v9; // edx
  struct _KEVENT Event; // [rsp+40h] [rbp-28h] BYREF

  v2 = *(_QWORD *)(a1 + 64);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].CompletionRoutine = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *, void *))HidpSynchronousCallCompletion;
  CurrentStackLocation[-1].Context = &Event;
  CurrentStackLocation[-1].Control = -32;
  result = HidpCallDriver(a1, (ULONG_PTR)a2);
  if ( (_DWORD)result == 259 )
  {
    if ( KeWaitForSingleObject(&Event, Executive, 0, 0, &Timeout) == 258 )
    {
      DeviceRecorderLog = GetDeviceRecorderLog(v2);
      LOBYTE(v9) = 3;
      WPP_RECORDER_SF_qq(
        DeviceRecorderLog,
        v9,
        v8 - 10,
        v8,
        (__int64)&WPP_3c67c066a7ae3a4170fed66a74af4285_Traceguids,
        a1,
        (char)a2);
      IoCancelIrp(a2);
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      result = (unsigned int)a2->IoStatus.Status;
      if ( (_DWORD)result == -1073741536 )
        result = 3221225653LL;
      a2->IoStatus.Status = result;
    }
    else
    {
      return (unsigned int)a2->IoStatus.Status;
    }
  }
  return result;
}
