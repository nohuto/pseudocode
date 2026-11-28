/*
 * XREFs of DriverEntry @ 0x1C005740C
 * Callers:
 *     GsDriverEntry @ 0x1C0057010 (GsDriverEntry.c)
 * Callees:
 *     PciInitConsoleLock @ 0x1C0001440 (PciInitConsoleLock.c)
 *     memset @ 0x1C000C7C0 (memset.c)
 *     PciOpenKey @ 0x1C003407C (PciOpenKey.c)
 *     PciGetRegistryValue @ 0x1C0037080 (PciGetRegistryValue.c)
 *     PciGetNumaInformation @ 0x1C0041548 (PciGetNumaInformation.c)
 *     PciUnicodeStringStrStr @ 0x1C0041740 (PciUnicodeStringStrStr.c)
 *     WppInitKm @ 0x1C00417E4 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C004187C (WppLoadTracingSupport.c)
 *     PciDeregisterWithEM @ 0x1C0050CCC (PciDeregisterWithEM.c)
 *     PciBuildHackTable @ 0x1C0057090 (PciBuildHackTable.c)
 *     PciGetSystemWideHackFlags @ 0x1C0057250 (PciGetSystemWideHackFlags.c)
 *     PciTraceLogInitialize @ 0x1C0057398 (PciTraceLogInitialize.c)
 *     PciGetAcpiTable @ 0x1C0057A2C (PciGetAcpiTable.c)
 *     PciBuildDefaultIoExclusionLists @ 0x1C0057AE0 (PciBuildDefaultIoExclusionLists.c)
 *     PciQueryInterruptSteeringInformation @ 0x1C0057C38 (PciQueryInterruptSteeringInformation.c)
 *     PciGetDebugPorts @ 0x1C0057CB8 (PciGetDebugPorts.c)
 *     PciKsrRestorePersistentContext @ 0x1C00583F4 (PciKsrRestorePersistentContext.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  char v4; // r15
  _DRIVER_EXTENSION *DriverExtension; // rax
  char *PoolWithTag; // rax
  char *v7; // rdi
  NTSTATUS SystemWideHackFlags; // ebx
  PVOID v9; // rbx
  ETWENABLECALLBACK *v10; // rdx
  const struct _TlgProvider_t *v11; // rcx
  void *v12; // r8
  _UNICODE_STRING v14; // [rsp+40h] [rbp-99h] BYREF
  UNICODE_STRING v15; // [rsp+50h] [rbp-89h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+60h] [rbp-79h] BYREF
  __int64 v17; // [rsp+90h] [rbp-49h] BYREF
  __int64 v18; // [rsp+98h] [rbp-41h]
  __int64 v19; // [rsp+A0h] [rbp-39h]
  _UNICODE_STRING DestinationString; // [rsp+A8h] [rbp-31h] BYREF
  _OBJECT_ATTRIBUTES v21; // [rsp+B8h] [rbp-21h] BYREF
  __int64 v22; // [rsp+140h] [rbp+67h] BYREF
  HANDLE Handle; // [rsp+148h] [rbp+6Fh] BYREF
  PVOID P; // [rsp+150h] [rbp+77h] BYREF
  HANDLE KeyHandle; // [rsp+158h] [rbp+7Fh] BYREF

  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_PciDriverTraceGuid;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm((__int64)DriverObject, (__int64)RegistryPath);
  WPP_MAIN_CB.Dpc.DeferredContext = 0LL;
  DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchCreate;
  Handle = 0LL;
  DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchPnpPower;
  KeyHandle = 0LL;
  DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchSystemControl;
  v4 = 0;
  WPP_MAIN_CB.Queue.Wcb.DeviceContext = 0LL;
  DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))PciDispatchDeviceControl;
  DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))PciDriverUnload;
  DriverExtension = DriverObject->DriverExtension;
  WPP_MAIN_CB.Dpc.DeferredRoutine = (void (__fastcall *)(_KDPC *, void *, void *, void *))DriverObject;
  DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))PciAddDevice;
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.DeviceQueue.32, SynchronizationEvent, 1u);
  KeInitializeEvent((PRKEVENT)&WPP_MAIN_CB.Queue.Wcb.DeviceObject, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciConfigDoubleBufferLock, SynchronizationEvent, 1u);
  KeInitializeEvent(&PciLegacyDescriptionLock, SynchronizationEvent, 1u);
  PciRegistryPath.Buffer = (wchar_t *)ExAllocatePoolWithTag(PagedPool, RegistryPath->MaximumLength, 0x42696350u);
  if ( !PciRegistryPath.Buffer )
    goto LABEL_39;
  PciRegistryPath.MaximumLength = RegistryPath->MaximumLength;
  PciRegistryPath.Length = 0;
  RtlCopyUnicodeString(&PciRegistryPath, RegistryPath);
  qword_1C00295C8 = (__int64)&PciEarlyRestoreList;
  PciEarlyRestoreList = &PciEarlyRestoreList;
  if ( (int)KsrGetFirmwareInformation(&P) < 0 )
    goto LABEL_3;
  v22 = 0LL;
  KsrEnumeratePersistedMemory(&GUID_PCI_KSR_CONTEXT, PciKsrEnumeratePersistedMemory, &v22);
  if ( v22 )
    PciKsrRestorePersistentContext();
  RtlInitUnicodeString(&v14, L"\\Callback\\SoftRestart");
  v21.Length = 48;
  v21.ObjectName = &v14;
  v21.RootDirectory = 0LL;
  v21.Attributes = 80;
  *(_OWORD *)&v21.SecurityDescriptor = 0LL;
  if ( ExCreateCallback(&PciKsrCallbackObject, &v21, 0, 1u) < 0 )
  {
LABEL_3:
    PciKSREnabled = 0;
  }
  else
  {
    ExRegisterCallback(PciKsrCallbackObject, (PCALLBACK_FUNCTION)PciKsrCallback, 0LL);
    PciKSREnabled = 1;
    PciKSRInProgress = 0;
  }
  PoolWithTag = (char *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x858uLL, 0x42696350u);
  v7 = PoolWithTag;
  if ( PoolWithTag )
  {
    memset(PoolWithTag, 0, 0x858uLL);
    RtlInitializeBitMap((PRTL_BITMAP)(v7 + 40), (PULONG)v7 + 14, 0x100u);
    RtlClearAllBits((PRTL_BITMAP)(v7 + 40));
    PciSegmentList = v7;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = 576;
    ObjectAttributes.ObjectName = RegistryPath;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    SystemWideHackFlags = ZwOpenKey(&KeyHandle, 0x20019u, &ObjectAttributes);
    if ( SystemWideHackFlags >= 0 )
    {
      if ( KeyHandle )
      {
        SystemWideHackFlags = PciBuildHackTable(KeyHandle);
        if ( SystemWideHackFlags >= 0 )
        {
          SystemWideHackFlags = EmProviderRegister(
                                  DriverObject,
                                  &EntryReg,
                                  1LL,
                                  &CallbackReg,
                                  5,
                                  &WPP_MAIN_CB.Dpc.SystemArgument1);
          if ( SystemWideHackFlags >= 0 )
          {
            LODWORD(v22) = PciGetDebugPorts();
            if ( (int)v22 < 0 )
              WPP_MAIN_CB.AlignmentRequirement = 0;
            if ( PciOpenKey(L"\\Registry\\Machine\\System\\CurrentControlSet", 0LL, 0x20019u, &Handle, (NTSTATUS *)&v22) )
            {
              LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
              if ( (int)PciGetRegistryValue(
                          L"SystemStartOptions",
                          (const WCHAR *)L"Control",
                          Handle,
                          1,
                          &P,
                          (ULONG *)&v22) >= 0 )
              {
                v9 = P;
                v15.Buffer = L"PCILOCK";
                v14.MaximumLength = v22;
                v14.Length = v22 - 2;
                *(_DWORD *)&v15.Length = 1048590;
                v14.Buffer = (wchar_t *)P;
                if ( PciUnicodeStringStrStr((__int16 *)&v14, &v15) )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(v9, 0x42696350u);
              }
              if ( !LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink)
                && (int)PciGetRegistryValue(
                          L"PCILock",
                          (const WCHAR *)L"Control\\BiosInfo\\PCI",
                          Handle,
                          4,
                          &P,
                          (ULONG *)&v22) >= 0 )
              {
                if ( (_DWORD)v22 == 4 && *(_DWORD *)P == 1 )
                  LOBYTE(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                ExFreePoolWithTag(P, 0x42696350u);
                P = 0LL;
              }
              SystemWideHackFlags = PciGetSystemWideHackFlags();
              if ( SystemWideHackFlags >= 0 )
              {
                PciQueryInterruptSteeringInformation();
                LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = 0;
                if ( (int)PciGetRegistryValue(
                            L"EnableNativeModeATA",
                            (const WCHAR *)L"Control\\PnP\\PCI",
                            Handle,
                            4,
                            &P,
                            (ULONG *)&v22) >= 0
                  && P
                  && (_DWORD)v22 == 4 )
                {
                  LODWORD(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine) = *(_DWORD *)P;
                  ExFreePoolWithTag(P, 0x42696350u);
                }
                *(&WPP_MAIN_CB.Queue.Wcb.NumberOfMapRegisters + 1) = 0;
                v17 = 0LL;
                v18 = 0LL;
                v19 = 0LL;
                BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 0;
                if ( (int)HalGetInterruptTargetInformation(2LL, 0LL, &v17) >= 0 && (v18 & 1) != 0 )
                  BYTE1(WPP_MAIN_CB.Queue.ListEntry.Flink) = 1;
                LODWORD(PciNumaNodeCount) = 0;
                PciGroupZeroNumaNodeCount = 0;
                PciProcessorCount = 0;
                PciNumaNodesProcessorMask = 0LL;
                PciRoundRobinCurrentProcessor = 0LL;
                KeInitializeEvent(&PciNumaInformationLock, SynchronizationEvent, 1u);
                SystemWideHackFlags = PciGetNumaInformation();
                if ( SystemWideHackFlags >= 0 )
                {
                  WPP_MAIN_CB.Queue.Wcb.DeviceContext = (void *)PciGetAcpiTable(1413563479LL);
                  if ( !WPP_MAIN_CB.Queue.Wcb.DeviceContext )
                    WPP_MAIN_CB.Queue.Wcb.DeviceContext = (void *)PciGetAcpiTable(1414677591LL);
                  SystemWideHackFlags = PciBuildDefaultIoExclusionLists();
                  if ( SystemWideHackFlags >= 0 )
                  {
                    v4 = 1;
                    PcipSavedAssignSlotResources = (__int64)HalPrivateDispatchTable[8];
                    HalPrivateDispatchTable[8] = (void (__fastcall *)(__int64, _QWORD))PciAssignSlotResources;
                    PcipSavedTranslateBusAddress = (__int64)HalPrivateDispatchTable[7];
                    HalPrivateDispatchTable[7] = (void (__fastcall *)(__int64, _QWORD))PciTranslateBusAddress;
                    HalPrivateDispatchTable[70] = (void (__fastcall *)(__int64, _QWORD))PciEarlyRestoreResources;
                    HalPrivateDispatchTable[78] = (void (__fastcall *)(__int64, _QWORD))PciMarkHiberPhase;
                    HalPrivateDispatchTable[88] = (void (__fastcall *)(__int64, _QWORD))PciMultiStageResumeCapable;
                    if ( (unsigned int)VfIsVerificationEnabled(2LL, 0LL)
                      && IoRegisterPlugPlayNotification(
                           EventCategoryHardwareProfileChange,
                           0,
                           0LL,
                           DriverObject,
                           (PDRIVER_NOTIFICATION_CALLBACK_ROUTINE)PciVerifierProfileChangeCallback,
                           0LL,
                           &PciVerifierNotificationHandle) >= 0 )
                    {
                      PciVerifierRegistered = 1;
                    }
                    WheaConfigureErrorSource(4LL, &PcipErrorSourceConfiguration);
                    LODWORD(WPP_MAIN_CB.SecurityDescriptor) = 0;
                    KeInitializeSpinLock((PKSPIN_LOCK)&WPP_MAIN_CB.DeviceLock);
                    EtwRegister(
                      &PCI_ETW_PROVIDER,
                      (PETWENABLECALLBACK)PciDiagTraceControlCallback,
                      0LL,
                      (PREGHANDLE)&WPP_MAIN_CB.ActiveThreadCount);
                    PciTraceLogInitialize(v11, v10, v12);
                    RtlInitUnicodeString(&DestinationString, L"\\Callback\\PowerState");
                    ObjectAttributes.Length = 48;
                    ObjectAttributes.ObjectName = &DestinationString;
                    ObjectAttributes.RootDirectory = 0LL;
                    ObjectAttributes.Attributes = 80;
                    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
                    if ( ExCreateCallback(
                           (PCALLBACK_OBJECT *)&WPP_MAIN_CB.Queue.ListEntry.Blink,
                           &ObjectAttributes,
                           0,
                           1u) < 0 )
                      WPP_MAIN_CB.Queue.ListEntry.Blink = 0LL;
                    else
                      *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = ExRegisterCallback(
                                                                             (PCALLBACK_OBJECT)WPP_MAIN_CB.Queue.ListEntry.Blink,
                                                                             (PCALLBACK_FUNCTION)PciPowerStateCallback,
                                                                             0LL);
                    PciInitConsoleLock();
                    SystemWideHackFlags = 0;
                  }
                }
              }
            }
            else
            {
              SystemWideHackFlags = v22;
            }
          }
        }
      }
    }
  }
  else
  {
LABEL_39:
    SystemWideHackFlags = -1073741670;
  }
  if ( Handle )
    ZwClose(Handle);
  if ( KeyHandle )
    ZwClose(KeyHandle);
  if ( SystemWideHackFlags < 0 )
  {
    if ( PciRegistryPath.Buffer )
    {
      ExFreePoolWithTag(PciRegistryPath.Buffer, 0x42696350u);
      PciRegistryPath.Buffer = 0LL;
    }
    if ( PciSegmentList )
    {
      ExFreePoolWithTag(PciSegmentList, 0x42696350u);
      PciSegmentList = 0LL;
    }
    if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext )
      ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceContext, 0x42696350u);
    if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
      ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.Type, 0x42696350u);
    if ( WPP_MAIN_CB.Dpc.DeferredContext )
      ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredContext, 0x42696350u);
    PciDeregisterWithEM();
    if ( v4 )
    {
      RtlFreeRangeList(&PciIsaBitExclusionList);
      RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
    }
  }
  return SystemWideHackFlags;
}
