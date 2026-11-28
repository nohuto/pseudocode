/*
 * XREFs of HidpAddDevice @ 0x1C00202F0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     EnqueueFdoExt @ 0x1C0005858 (EnqueueFdoExt.c)
 *     RtlStringCbPrintfW @ 0x1C00066D0 (RtlStringCbPrintfW.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     _guard_dispatch_icall_nop @ 0x1C00079D0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     HidpSetRegistryValue @ 0x1C000D954 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C000EF18 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C000F70C (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C000F804 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0010574 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0011F18 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C0011FB4 (TraceLoggingCreateFdoFailed.c)
 *     HidpGetDeviceResetSettings @ 0x1C00206B0 (HidpGetDeviceResetSettings.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C00207D0 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     AllocateDeviceRecorderLog @ 0x1C002097C (AllocateDeviceRecorderLog.c)
 *     DerefDriverExt @ 0x1C0022B68 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0022BEC (RefDriverExt.c)
 */

__int64 __fastcall HidpAddDevice(PDRIVER_OBJECT DriverObject, _DEVICE_OBJECT *a2)
{
  int v3; // edx
  __int64 v4; // rsi
  wchar_t *PoolWithTag; // rax
  int v6; // edx
  wchar_t *v7; // r12
  unsigned __int32 v8; // r15d
  NTSTATUS v9; // eax
  int v10; // edx
  unsigned int v11; // edi
  ULONG v12; // r13d
  NTSTATUS v13; // eax
  int v14; // edx
  _QWORD *DeviceExtension; // rbx
  _UNICODE_STRING v16; // xmm0
  _QWORD *v17; // r13
  PDEVICE_OBJECT v18; // rax
  PIRP Irp; // rax
  int v20; // edx
  PIO_WORKITEM WorkItem; // rax
  int v22; // edx
  int v23; // edx
  __int64 v24; // r8
  int v25; // eax
  int v26; // edx
  ULONGLONG v28; // rdx
  ULONGLONG v29; // rdx
  const struct _TlgProvider_t *v30; // rcx
  _IRP *v31; // rcx
  struct _IO_WORKITEM *v32; // rcx
  _DEVICE_OBJECT *v33; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  char v37; // [rsp+B0h] [rbp+50h]
  int v38; // [rsp+B8h] [rbp+58h] BYREF

  v37 = 0;
  SourceDevice = 0LL;
  v4 = RefDriverExt();
  if ( !v4 )
  {
    v11 = -1073741438;
    goto LABEL_34;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v6,
      2,
      18,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      (char)DriverObject,
      154);
    goto LABEL_31;
  }
  memset(PoolWithTag, 0, 0x2CuLL);
  v8 = _InterlockedExchangeAdd((_DWORD *)&WPP_MAIN_CB.Dpc.DeferredContext + 1, 1u);
  v9 = RtlStringCbPrintfW(v7, 0x2AuLL, L"\\Device\\_HID%08x", v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v10,
      2,
      19,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      (char)DriverObject,
      v9);
    TraceLoggingStrSafeOverflow(
      (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c",
      0x1FAuLL);
    goto LABEL_31;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v7);
  v12 = *(_DWORD *)(v4 + 24) + 1840;
  v13 = IoCreateDevice(DriverObject, v12, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v11 = v13;
  if ( v13 < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qd(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v14,
      2,
      20,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      (char)DriverObject,
      v13);
    TraceLoggingCreateFdoFailed((const struct _TlgProvider_t *)v11, v4 + 8);
    goto LABEL_31;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v12);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v16 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 230;
  *(_UNICODE_STRING *)(DeviceExtension + 27) = v16;
  DeviceExtension[1] = IoAttachDeviceToDeviceStack(SourceDevice, a2);
  ++SourceDevice->StackSize;
  *DeviceExtension = a2;
  v17 = DeviceExtension + 4;
  *((_DWORD *)DeviceExtension + 7) = 1164207176;
  v18 = SourceDevice;
  *((_DWORD *)DeviceExtension + 60) = 0;
  *((_DWORD *)DeviceExtension + 52) = 1;
  *((_DWORD *)DeviceExtension + 136) = 1;
  *((_BYTE *)DeviceExtension + 548) = 1;
  DeviceExtension[4] = v18;
  DeviceExtension[5] = v4;
  AllocateDeviceRecorderLog(DeviceExtension);
  HidpGetRetainWWIrpEnabledFromRegistry(DeviceExtension, a2);
  HidpGetDeviceResetSettings(DeviceExtension, a2);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 50), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[49] = Irp;
  if ( !Irp )
  {
    v11 = -1073741670;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v20, 2, 21, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*v17 + 76LL), v28);
LABEL_21:
    if ( v37 )
      DequeueFdoExt((__int64)(DeviceExtension + 4));
    v31 = (_IRP *)DeviceExtension[49];
    if ( v31 )
    {
      IoFreeIrp(v31);
      DeviceExtension[49] = MmBadPointer;
    }
    v32 = (struct _IO_WORKITEM *)DeviceExtension[203];
    if ( v32 )
      IoFreeWorkItem(v32);
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type != DeviceExtension[78] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[78] = 0LL;
    }
    v33 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v33 )
    {
      IoDetachDevice(v33);
      ObfDereferenceObject(SourceDevice);
      IoDeleteDevice(SourceDevice);
    }
LABEL_31:
    DerefDriverExt(DriverObject);
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
    if ( (v11 & 0x80000000) == 0 )
      return v11;
LABEL_34:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
      v3,
      2,
      25,
      (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids,
      v11);
    return v11;
  }
  DeviceExtension[47] = HidpIdleNotificationCallback;
  DeviceExtension[48] = DeviceExtension;
  *((_DWORD *)DeviceExtension + 80) = 1;
  *((_DWORD *)DeviceExtension + 81) = 1;
  DeviceExtension[41] = MmBadPointer;
  *((_DWORD *)DeviceExtension + 84) = 1;
  DeviceExtension[58] = MmBadPointer;
  DeviceExtension[55] = DeviceExtension + 54;
  DeviceExtension[54] = DeviceExtension + 54;
  KeInitializeSpinLock(DeviceExtension + 56);
  DeviceExtension[45] = DeviceExtension + 44;
  DeviceExtension[44] = DeviceExtension + 44;
  KeInitializeSpinLock(DeviceExtension + 43);
  *((_DWORD *)DeviceExtension + 92) = 0;
  *((_DWORD *)DeviceExtension + 118) = v8;
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 74), 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 146) = 2;
  DeviceExtension[72] = 0LL;
  DeviceExtension[220] = 0LL;
  *((_DWORD *)DeviceExtension + 439) = 0;
  KeInitializeSpinLock(DeviceExtension + 223);
  DeviceExtension[226] = DeviceExtension + 225;
  DeviceExtension[225] = DeviceExtension + 225;
  *((_BYTE *)DeviceExtension + 1792) = 0;
  DeviceExtension[227] = 0LL;
  EnqueueFdoExt((unsigned __int64)(DeviceExtension + 4));
  v37 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[203] = WorkItem;
  if ( !WorkItem )
  {
    v11 = -1073741670;
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v22, 2, 22, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed(v30, v29);
    goto LABEL_21;
  }
  KeInitializeSpinLock(DeviceExtension + 185);
  *((_DWORD *)DeviceExtension + 373) = 2000;
  *((_DWORD *)DeviceExtension + 404) = 2000;
  *((_DWORD *)DeviceExtension + 380) = 0;
  DeviceExtension[201] = &HIDSMStateTable;
  DeviceExtension[200] = v17;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 215), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 436) = 0;
  *((_DWORD *)DeviceExtension + 414) = 0;
  *((_BYTE *)DeviceExtension + 1660) = 0;
  v38 = 1;
  if ( *(_BYTE *)(v4 + 297) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), L"FastResumeDisable", v24, &v38);
  if ( *(_BYTE *)(v4 + 296) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), (const WCHAR *)L"PolledDevice", v24, &v38);
  if ( (v11 & 0x80000000) != 0 )
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v23, 2, 23, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, v11);
  }
  v25 = (*(__int64 (__fastcall **)(PDRIVER_OBJECT, PDEVICE_OBJECT))(v4 + 256))(DriverObject, SourceDevice);
  v11 = v25;
  if ( v25 < 0 )
  {
    LOBYTE(v26) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v26, 2, 24, (__int64)&WPP_98e243ae5b7a3b8a53fa9f291a141aaa_Traceguids, v25);
    TraceLoggingAddDeviceFailed((const struct _TlgProvider_t *)v11, v4 + 8);
    goto LABEL_21;
  }
  return v11;
}
