/*
 * XREFs of EQoSInitializeDeviceIO @ 0x1C020C390
 * Callers:
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 * Callees:
 *     WPP_SF_ @ 0x1C0113A3C (WPP_SF_.c)
 *     WPP_SF_d @ 0x1C0113A64 (WPP_SF_d.c)
 *     EQoSDaclDeviceObject @ 0x1C01DD308 (EQoSDaclDeviceObject.c)
 */

__int64 __fastcall EQoSInitializeDeviceIO(
        PDRIVER_OBJECT DriverObject,
        PDEVICE_OBJECT *DeviceObject,
        __int64 (__fastcall **a3)(__int64 a1, __int64 a2))
{
  int v6; // eax
  int v7; // ebx
  TraceLoggingHProvider v9; // rcx
  unsigned __int16 v10; // dx
  _UNICODE_STRING DeviceName; // [rsp+40h] [rbp-18h] BYREF

  RtlInitUnicodeString(&DeviceName, L"\\Device\\eQoS");
  v6 = IoCreateDevice(DriverObject, 0, &DeviceName, 0x12u, 0x100u, 0, DeviceObject);
  v7 = v6;
  if ( v6 < 0 )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (TraceLoggingHProvider)&WPP_GLOBAL_Control
      || *((_BYTE *)WPP_GLOBAL_Control + 41) < 2u
      || (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) == 0 )
    {
      goto LABEL_18;
    }
    v10 = 23;
    goto LABEL_17;
  }
  EQoSDeviceObject = (__int64)*DeviceObject;
  v6 = EQoSDaclDeviceObject(EQoSDeviceObject);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v7 = 0;
    goto LABEL_4;
  }
  v9 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
  {
    v10 = 24;
LABEL_17:
    WPP_SF_d(*((_QWORD *)v9 + 3), v10, (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids, v6);
  }
LABEL_18:
  if ( EQoSDeviceObject )
  {
    IoDeleteDevice(*DeviceObject);
    EQoSDeviceObject = 0LL;
  }
  *DeviceObject = 0LL;
LABEL_4:
  if ( v7 < 0 )
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids, v7);
    }
  }
  else
  {
    if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x40000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_443ec5f2940b6b890e4eff6b1f829e88_Traceguids);
    }
    *a3 = EQoSDispatchControl;
  }
  return (unsigned int)v7;
}
