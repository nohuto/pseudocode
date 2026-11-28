/*
 * XREFs of DriverEntry @ 0x1C0020018
 * Callers:
 *     GsDriverEntry @ 0x1C0020000 (GsDriverEntry.c)
 * Callees:
 *     McGenEventRegister @ 0x1C000525C (McGenEventRegister.c)
 *     memset @ 0x1C0006100 (memset.c)
 *     rbc_InitializeFeatureStaging @ 0x1C0009070 (rbc_InitializeFeatureStaging.c)
 *     WppInitKm @ 0x1C0018870 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C00188D8 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C0019548 (TraceLoggingRegisterEx.c)
 *     PmUnload @ 0x1C001CEC0 (PmUnload.c)
 *     PmQueryGlobalSettings @ 0x1C0020374 (PmQueryGlobalSettings.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  TLG_PENABLECALLBACK v4; // rdx
  TraceLoggingHProvider v5; // rcx
  PVOID v6; // r8
  PETWENABLECALLBACK v7; // rdx
  LPCGUID v8; // rcx
  PVOID v9; // r8
  PREGHANDLE v10; // r9
  int GlobalSettings; // ebx
  _DWORD *v12; // rdi
  _UNICODE_STRING DestinationString; // [rsp+40h] [rbp-20h] BYREF
  _UNICODE_STRING SymbolicLinkName; // [rsp+50h] [rbp-10h] BYREF
  PDEVICE_OBJECT DeviceObject; // [rsp+80h] [rbp+20h] BYREF

  DestinationString.Length = 0;
  *(_QWORD *)&DestinationString.MaximumLength = 0LL;
  *(_DWORD *)((char *)&DestinationString.Buffer + 2) = 0;
  HIWORD(DestinationString.Buffer) = 0;
  DeviceObject = 0LL;
  SymbolicLinkName.Length = 0;
  *(_QWORD *)&SymbolicLinkName.MaximumLength = 0LL;
  *(_DWORD *)((char *)&SymbolicLinkName.Buffer + 2) = 0;
  HIWORD(SymbolicLinkName.Buffer) = 0;
  rbc_InitializeFeatureStaging();
  WPP_MAIN_CB = 0LL;
  qword_1C00112E8 = (__int64)&WPP_ThisDir_CTLGUID_Partmgr;
  qword_1C00112F0 = 0LL;
  qword_1C0011300 = 0LL;
  qword_1C0011308 = 1LL;
  WppLoadTracingSupport();
  qword_1C0011300 = 0LL;
  WppInitKm();
  TraceLoggingRegisterEx(v5, v4, v6);
  McGenEventRegister(v8, v7, v9, v10);
  memset64(DriverObject->MajorFunction, (unsigned __int64)PmGlobalDispatch, 0x1CuLL);
  DriverObject->DriverExtension->AddDevice = (PDRIVER_ADD_DEVICE)PmAddDevice;
  DriverObject->DriverUnload = (PDRIVER_UNLOAD)PmUnload;
  memset64(&PmFilterDispatch, (unsigned __int64)PmPassThrough, 0x1CuLL);
  qword_1C0011378 = (__int64)PmIo;
  qword_1C0011380 = (__int64)PmWrite;
  qword_1C00113A8 = (__int64)PmIo;
  qword_1C00113D0 = (__int64)PmFilterDeviceControl;
  qword_1C00113D8 = (__int64)PmFilterInternalDeviceControl;
  qword_1C0011410 = (__int64)PmPower;
  qword_1C0011418 = (__int64)PmSystemControl;
  qword_1C0011438 = (__int64)PmPnp;
  memset64(&PmLegacyDispatch, (unsigned __int64)PmFail, 0x1CuLL);
  PmLegacyDispatch = (__int64)PmCreate;
  qword_1C0011458 = (__int64)PartitionIo;
  qword_1C0011460 = (__int64)PartitionWrite;
  qword_1C0011450 = (__int64)PmClose;
  qword_1C00114B0 = (__int64)PmLegacyDeviceControl;
  qword_1C00114D0 = (__int64)PmClose;
  RtlInitUnicodeString(&DestinationString, L"\\Device\\PartmgrControl");
  GlobalSettings = IoCreateDevice(DriverObject, 0x1C0u, &DestinationString, 0x2Du, 0x100u, 0, &DeviceObject);
  if ( GlobalSettings < 0 )
    goto LABEL_6;
  PmControlObject = DeviceObject;
  v12 = (_DWORD *)*((_QWORD *)DeviceObject + 8);
  memset(v12, 0, 0x1C0uLL);
  *v12 = 1;
  *((_QWORD *)v12 + 1) = &PmLegacyDispatch;
  *((_QWORD *)v12 + 2) = DriverObject;
  KeInitializeMutex((PRKMUTEX)(v12 + 6), 0);
  *((_QWORD *)v12 + 11) = v12 + 20;
  *((_QWORD *)v12 + 10) = v12 + 20;
  *((_QWORD *)v12 + 13) = v12 + 24;
  *((_QWORD *)v12 + 12) = v12 + 24;
  *((_QWORD *)v12 + 24) = v12 + 46;
  *((_QWORD *)v12 + 23) = v12 + 46;
  KeInitializeMutex((PRKMUTEX)v12 + 2, 0);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)v12 + 2,
    (PRTL_AVL_COMPARE_ROUTINE)PmTableSignatureCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    v12);
  RtlInitializeGenericTableAvl(
    (PRTL_AVL_TABLE)v12 + 3,
    (PRTL_AVL_COMPARE_ROUTINE)PmTableGuidCompareRoutine,
    (PRTL_AVL_ALLOCATE_ROUTINE)PmTableAllocateRoutine,
    (PRTL_AVL_FREE_ROUTINE)PmTableFreeRoutine,
    v12);
  GlobalSettings = RtlDuplicateUnicodeString(1u, RegistryPath, (PUNICODE_STRING)(v12 + 106));
  if ( GlobalSettings < 0
    || (GlobalSettings = PmQueryGlobalSettings(v12), GlobalSettings < 0)
    || (RtlInitUnicodeString(&SymbolicLinkName, L"\\DosDevices\\PartmgrControl"),
        GlobalSettings = IoCreateSymbolicLink(&SymbolicLinkName, &DestinationString),
        GlobalSettings < 0)
    || (GlobalSettings = IoRegisterPlugPlayNotification(
                           EventCategoryDeviceInterfaceChange,
                           1u,
                           &VOLMGR_VOLUME_MANAGER_GUID,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PmVolumeManagerNotification,
                           v12,
                           (PVOID *)v12 + 52),
        GlobalSettings < 0) )
  {
LABEL_6:
    PmUnload((ULONGLONG *)DriverObject);
  }
  return GlobalSettings;
}
