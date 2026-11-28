/*
 * XREFs of HidpAddDevice @ 0x1C00250F0
 * Callers:
 *     <none>
 * Callees:
 *     EnqueueFdoExt @ 0x1C0004980 (EnqueueFdoExt.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     RtlStringCbPrintfW @ 0x1C00066C0 (RtlStringCbPrintfW.c)
 *     _guard_dispatch_icall_nop @ 0x1C0008A70 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     WPP_RECORDER_SF_d @ 0x1C000F664 (WPP_RECORDER_SF_d.c)
 *     HidpSetRegistryValue @ 0x1C000F934 (HidpSetRegistryValue.c)
 *     TraceLoggingIoAllocateIrpFailed @ 0x1C0011688 (TraceLoggingIoAllocateIrpFailed.c)
 *     TraceLoggingIoAllocateWorkItemFailed @ 0x1C0011FFC (TraceLoggingIoAllocateWorkItemFailed.c)
 *     DequeueFdoExt @ 0x1C0012424 (DequeueFdoExt.c)
 *     TraceLoggingStrSafeOverflow @ 0x1C0013894 (TraceLoggingStrSafeOverflow.c)
 *     TraceLoggingAddDeviceFailed @ 0x1C0015C14 (TraceLoggingAddDeviceFailed.c)
 *     TraceLoggingCreateFdoFailed @ 0x1C0015CB4 (TraceLoggingCreateFdoFailed.c)
 *     HidpGetRetainWWIrpEnabledFromRegistry @ 0x1C0025008 (HidpGetRetainWWIrpEnabledFromRegistry.c)
 *     HidpGetIoctlSupportabilities @ 0x1C0025690 (HidpGetIoctlSupportabilities.c)
 *     AllocateDeviceRecorderLog @ 0x1C002798C (AllocateDeviceRecorderLog.c)
 *     DerefDriverExt @ 0x1C0027C8C (DerefDriverExt.c)
 *     RefDriverExt @ 0x1C0027D14 (RefDriverExt.c)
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
  void *DeferredContext; // rax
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
    goto LABEL_38;
  }
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x2CuLL, 0x43646948u);
  v7 = PoolWithTag;
  if ( !PoolWithTag )
  {
    v11 = -1073741670;
    LOBYTE(v6) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.DeferredContext,
      v6,
      2,
      18,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      (char)DriverObject,
      154);
    goto LABEL_35;
  }
  memset(PoolWithTag, 0, 0x2CuLL);
  v8 = _InterlockedExchangeAdd((volatile signed __int32 *)&WPP_MAIN_CB.Dpc.DeferredRoutine, 1u);
  v9 = RtlStringCbPrintfW(v7, 0x2AuLL, L"\\Device\\_HID%08x", v8);
  v11 = v9;
  if ( v9 < 0 )
  {
    LOBYTE(v10) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.DeferredContext,
      v10,
      2,
      19,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
      (char)DriverObject,
      v9);
    TraceLoggingStrSafeOverflow(
      (const struct _TlgProvider_t *)"onecore\\drivers\\input\\hid\\hidcore\\hidclass\\device.c",
      0x207uLL);
    goto LABEL_35;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)v7);
  v12 = *(_DWORD *)(v4 + 24) + 1896;
  v13 = IoCreateDevice(DriverObject, v12, &DestinationString, 0x22u, 0, 0, &SourceDevice);
  v11 = v13;
  if ( v13 < 0 )
  {
    LOBYTE(v14) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.DeferredContext,
      v14,
      2,
      20,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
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
  DeviceExtension[2] = DeviceExtension + 237;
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
    WPP_RECORDER_SF_d(DeviceExtension[78], v20, 2, 21, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, 154);
    TraceLoggingIoAllocateIrpFailed((const struct _TlgProvider_t *)(unsigned int)*(char *)(*v17 + 76LL), v27);
LABEL_21:
    if ( v37 )
      DequeueFdoExt((_SINGLE_LIST_ENTRY *)DeviceExtension + 4);
    v30 = (_IRP *)DeviceExtension[49];
    if ( v30 )
    {
      IoFreeIrp(v30);
      DeviceExtension[49] = MmBadPointer;
    }
    v31 = (struct _IO_WORKITEM *)DeviceExtension[205];
    if ( v31 )
      IoFreeWorkItem(v31);
    DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
    if ( WPP_MAIN_CB.Dpc.DeferredContext != (void *)DeviceExtension[78] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[78] = 0LL;
      DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
    }
    if ( DeferredContext != (void *)DeviceExtension[79] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[79] = 0LL;
      DeferredContext = WPP_MAIN_CB.Dpc.DeferredContext;
    }
    if ( DeferredContext != (void *)DeviceExtension[80] )
    {
      imp_WppRecorderLogDelete(WPP_GLOBAL_Control);
      DeviceExtension[80] = 0LL;
    }
    v33 = (_DEVICE_OBJECT *)DeviceExtension[1];
    if ( v33 )
    {
      IoDetachDevice(v33);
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
      WPP_MAIN_CB.Dpc.DeferredContext,
      v3,
      2,
      25,
      (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids,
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
  IoInitializeRemoveLockEx((PIO_REMOVE_LOCK)(DeviceExtension + 74), 0x43646948u, 0, 0, 0x20u);
  *((_DWORD *)DeviceExtension + 146) = 2;
  DeviceExtension[72] = 0LL;
  DeviceExtension[222] = 0LL;
  *((_DWORD *)DeviceExtension + 443) = 0;
  KeInitializeSpinLock(DeviceExtension + 225);
  DeviceExtension[228] = DeviceExtension + 227;
  DeviceExtension[227] = DeviceExtension + 227;
  *((_BYTE *)DeviceExtension + 1808) = 0;
  DeviceExtension[229] = 0LL;
  EnqueueFdoExt((_SINGLE_LIST_ENTRY *)DeviceExtension + 4);
  v37 = 1;
  SourceDevice->Flags |= 0x10u;
  SourceDevice->Flags |= 0x2000u;
  SourceDevice->Flags &= ~0x80u;
  WorkItem = IoAllocateWorkItem(SourceDevice);
  DeviceExtension[205] = WorkItem;
  if ( !WorkItem )
  {
    v11 = -1073741670;
    LOBYTE(v22) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v22, 2, 22, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, 154);
    TraceLoggingIoAllocateWorkItemFailed(v29, v28);
    goto LABEL_21;
  }
  KeInitializeSpinLock(DeviceExtension + 187);
  *((_DWORD *)DeviceExtension + 377) = 2000;
  *((_DWORD *)DeviceExtension + 408) = 2000;
  *((_DWORD *)DeviceExtension + 384) = 0;
  DeviceExtension[203] = &HIDSMStateTable;
  DeviceExtension[202] = v17;
  KeInitializeEvent((PRKEVENT)(DeviceExtension + 217), NotificationEvent, 1u);
  *((_DWORD *)DeviceExtension + 440) = 0;
  DeviceExtension[233] = 864000000000LL;
  DeviceExtension[235] = 864000000000LL;
  *((_DWORD *)DeviceExtension + 418) = 0;
  *((_BYTE *)DeviceExtension + 1676) = 0;
  v38 = 1;
  if ( *(_BYTE *)(v4 + 297) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), L"FastResumeDisable", v24, &v38);
  if ( *(_BYTE *)(v4 + 296) )
    v11 = HidpSetRegistryValue(**(PDEVICE_OBJECT **)(*v17 + 64LL), (const WCHAR *)L"PolledDevice", v24, &v38);
  if ( v11 < 0 )
  {
    LOBYTE(v23) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v23, 2, 23, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, v11);
  }
  v11 = (*(__int64 (__fastcall **)(PDRIVER_OBJECT, PDEVICE_OBJECT))(v4 + 256))(DriverObject, SourceDevice);
  if ( v11 < 0 )
  {
    LOBYTE(v25) = 2;
    WPP_RECORDER_SF_d(DeviceExtension[78], v25, 2, 24, (__int64)&WPP_f4fb3b9c16c83248b011017c748de9e6_Traceguids, v11);
    TraceLoggingAddDeviceFailed((const struct _TlgProvider_t *)(unsigned int)v11, v4 + 8);
    goto LABEL_21;
  }
  return (unsigned int)v11;
}
