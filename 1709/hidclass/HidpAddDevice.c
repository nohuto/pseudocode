/*
 * XREFs of HidpAddDevice @ 0x1C0027100
 * Callers:
 *     <none>
 * Callees:
 *     EnqueueFdoExt @ 0x1C0004B58 (EnqueueFdoExt.c)
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     RtlStringCbPrintfW @ 0x1C0006960 (RtlStringCbPrintfW.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008B90 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C000F614 (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C000F8E4 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011668 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FDC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C0012404 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013F24 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0016184 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C0016224 (TraceLoggingCreateFdoFailed.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0027008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpGetIoctlSupportabilities @ 0x1C00276B0 (HidpGetIoctlSupportabilities.c)
 *     AllocateDeviceRecorderLog @ 0x1C00299D8 (AllocateDeviceRecorderLog.c)
 *     DerefDriverExt @ 0x1C0029CE4 (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0029D6C (RefDriverExt.c)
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
  int v11; // edi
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
  int v25; // edx
  ULONGLONG v27; // rdx
  ULONGLONG v28; // rdx
  const struct _TlgProvider_t *v29; // rcx
  _IRP *v30; // rcx
  struct _IO_WORKITEM *v31; // rcx
  _DEVICE_OBJECT *v32; // rcx
  PDEVICE_OBJECT SourceDevice; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+48h] [rbp-18h] BYREF
  char v36; // [rsp+B0h] [rbp+50h]
  int v37; // [rsp+B8h] [rbp+58h] BYREF

  v36 = 0;
  SourceDevice = 0LL;
  v4 = RefDriverExt();
  if ( !v4 )
  {
    v11 = -1073741438;
    goto LABEL_38;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v6,
      2,
      18,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      (char)DriverObject,
      154);
    goto LABEL_35;
  }
  memset(PoolWithTag, 0, 0x2CuLL);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.ProcessorHistory, 1u);
  v9 = RtlStringCbPrintfW(v7, 0x2AuLL, L"\\Device\\_HID%08x", v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v10,
      2,
      19,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      (char)DriverObject,
      v9);
    TraceLoggingStrSafeOverflow(
      (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c",
      0x207uLL);
    goto LABEL_35;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v7);
  v12 = *(_DWORD *)(v4 + 24) + 1944;
  v13 = IoCreateDevice(DriverObject, v12, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v11 = v13;
  if ( v13 < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v14,
      2,
      20,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      (char)DriverObject,
      v13);
    TraceLoggingCreateFdoFailed((const struct _TlgProvider_t *)(unsigned int)v11, v4 + 8);
    goto LABEL_35;
  }
  ObfReferenceObject(SourceDevice);
  DeviceExtension = SourceDevice->DeviceExtension;
  memset(DeviceExtension, 0, v12);
  *((_BYTE *)DeviceExtension + 24) = 0;
  v16 = DestinationString;
  DeviceExtension[2] = DeviceExtension + 243;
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
  HidpGetRetainWWIrpEnabledFromRegistry((__int64)DeviceExtension, a2);
  HidpGetIoctlSupportabilities(DeviceExtension + 4, a2);
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 50), NotificationEvent, 1u);
  Irp = IoAllocateIrp(*(_BYTE *)(DeviceExtension[4] + 76LL), 0);
  DeviceExtension[49] = Irp;
  if ( !Irp )
  {
    v11 = -1073741670;
    LOBYTE(v20) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[79], v20, 2, 21, (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*v17 + 76LL), v27);
LABEL_21:
    if ( v36 )
      DequeueFdoExt((_SINGLE_LIST_ENTRY *)DeviceExtension + 4);
    v30 = (_IRP *)DeviceExtension[49];
    if ( v30 )
    {
      IoFreeIrp(v30);
      DeviceExtension[49] = MmBadPointer;
    }
    v31 = (struct _IO_WORKITEM *)DeviceExtension[206];
    if ( v31 )
      IoFreeWorkItem(v31);
    if ( WPP_MAIN_CB.Dpc.SystemArgument1 != (void *)DeviceExtension[79] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[79] = 0LL;
    }
    if ( WPP_MAIN_CB.Dpc.SystemArgument1 != (void *)DeviceExtension[80] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[80] = 0LL;
    }
    if ( WPP_MAIN_CB.Dpc.SystemArgument1 != (void *)DeviceExtension[81] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[81] = 0LL;
    }
    v32 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v32 )
    {
      IoDetachDevice(v32);
      ObfDereferenceObject(SourceDevice);
      IoDeleteDevice(SourceDevice);
    }
LABEL_35:
    DerefDriverExt(DriverObject);
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
    if ( v11 >= 0 )
      return (unsigned int)v11;
LABEL_38:
    LOBYTE(v3) = 2;
    WPP_RECORDER_SF_d(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v3,
      2,
      25,
      (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids,
      v11);
    return (unsigned int)v11;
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
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 75), 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 146) = 2;
  DeviceExtension[72] = 0LL;
  DeviceExtension[223] = 0LL;
  *((_DWORD *)DeviceExtension + 445) = 0;
  KeInitializeSpinLock(DeviceExtension + 226);
  DeviceExtension[229] = DeviceExtension + 228;
  DeviceExtension[228] = DeviceExtension + 228;
  *((_BYTE *)DeviceExtension + 1816) = 0;
  DeviceExtension[230] = 0LL;
  EnqueueFdoExt((_SINGLE_LIST_ENTRY *)DeviceExtension + 4);
  v36 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[206] = WorkItem;
  if ( !WorkItem )
  {
    v11 = -1073741670;
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[79], v22, 2, 22, (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed(v29, v28);
    goto LABEL_21;
  }
  KeInitializeSpinLock(DeviceExtension + 188);
  *((_DWORD *)DeviceExtension + 379) = 2000;
  *((_DWORD *)DeviceExtension + 410) = 2000;
  *((_DWORD *)DeviceExtension + 386) = 0;
  DeviceExtension[204] = &HIDSMStateTable;
  DeviceExtension[203] = v17;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 218), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 442) = 0;
  DeviceExtension[234] = 864000000000LL;
  DeviceExtension[236] = 864000000000LL;
  *((_DWORD *)DeviceExtension + 420) = 0;
  *((_BYTE *)DeviceExtension + 1684) = 0;
  v37 = 1;
  if ( *(_BYTE *)(v4 + 297) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), L"FastResumeDisable", v24, &v37);
  if ( *(_BYTE *)(v4 + 296) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), (const WCHAR *)L"PolledDevice", v24, &v37);
  if ( v11 < 0 )
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[79], v23, 2, 23, (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids, v11);
  }
  v11 = (*(__int64 (__fastcall **)(PDRIVER_OBJECT, PDEVICE_OBJECT))(v4 + 256))(DriverObject, SourceDevice);
  if ( v11 < 0 )
  {
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[79], v25, 2, 24, (__int64)&WPP_aefa1aa582003e41f6ad90aaf22f7fcc_Traceguids, v11);
    TraceLoggingAddDeviceFailed((const struct _TlgProvider_t *)(unsigned int)v11, v4 + 8);
    goto LABEL_21;
  }
  return (unsigned int)v11;
}
