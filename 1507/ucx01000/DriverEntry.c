/*
 * XREFs of DriverEntry @ 0x1C00017C0
 * Callers:
 *     FxDriverEntryWorker @ 0x1C0019098 (FxDriverEntryWorker.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001000 (RtlUnicodeStringPrintf.c)
 *     McGenEventRegister @ 0x1C0001228 (McGenEventRegister.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019350 (UsbSleepStudy_Initialize.c)
 *     __security_check_cookie @ 0x1C0019EF0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0019FD0 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A340 (memset.c)
 *     WppLoadTracingSupport @ 0x1C0024000 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C002434C (WppInitKm.c)
 *     WppCleanupKm @ 0x1C00243FC (WppCleanupKm.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C0024490 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  NTSTATUS v5; // ebx
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // dl
  _QWORD *v8; // rax
  unsigned int v9; // r14d
  NTSTATUS v10; // eax
  unsigned __int16 v11; // r9
  int v12; // eax
  int v13; // eax
  ETWENABLECALLBACK *v14; // rdx
  unsigned __int16 v15; // r9
  int v16; // ecx
  __int64 v18; // [rsp+28h] [rbp-D8h]
  __int64 v19; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v23[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v24[8]; // [rsp+90h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v26; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_DWORD *)&DestinationString.Length = 13107200;
  DestinationString.Buffer = (unsigned __int16 *)&v26;
  v19 = 0LL;
  g_RandomNumberSeed = MEMORY[0xFFFFF78000000320];
  VersionInformation.dwOSVersionInfoSize = 276;
  if ( RtlGetVersion(&VersionInformation) >= 0
    && (VersionInformation.dwMajorVersion > 6
     || VersionInformation.dwMajorVersion == 6 && VersionInformation.dwMinorVersion >= 2) )
  {
    ExDefaultNonPagedPoolType = NonPagedPoolNx;
    ExDefaultMdlProtection = 0x40000000;
  }
  *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
  WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_UCX;
  WPP_MAIN_CB.NextDevice = 0LL;
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
  WPP_MAIN_CB.DeviceExtension = 0LL;
  WPP_MAIN_CB.DeviceType = 0;
  WppLoadTracingSupport();
  WPP_MAIN_CB.CurrentIrp = 0LL;
  WppInitKm(DriverObject, RegistryPath);
  memset(v23, 0, sizeof(v23));
  LODWORD(v23[0]) = 32;
  v23[1] = 0LL;
  LODWORD(v23[3]) = 1;
  v23[2] = Ucx_EvtDriverUnload;
  memset(v24, 0, 0x38uLL);
  v24[6] = off_1C001E200;
  LODWORD(v24[0]) = 56;
  v24[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v24,
         v23,
         &v22);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 10;
    LODWORD(v18) = v4;
    v7 = 2;
    goto LABEL_35;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v22,
                            off_1C001E200);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v8 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v8 = v8;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v19 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          WdfDriverGlobals,
          WdfDriverGlobals->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( v19 )
  {
    v9 = 0;
    while ( 1 )
    {
      v10 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v9++);
      v5 = v10;
      if ( v10 < 0 )
        break;
      v10 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v19,
              &DestinationString);
      v5 = v10;
      if ( v10 < 0 )
      {
        v11 = 13;
        goto LABEL_18;
      }
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v19,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v5 != -1073741771 )
        goto LABEL_19;
      if ( v9 >= 0x64 )
        goto LABEL_20;
    }
    v11 = 12;
LABEL_18:
    LODWORD(v18) = v10;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      v11,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v18);
LABEL_19:
    if ( v5 < 0 )
    {
LABEL_20:
      v6 = 14;
      v7 = 2;
      goto LABEL_34;
    }
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS, _QWORD))(WdfFunctions_01015 + 216))(
      WdfDriverGlobals,
      *(_QWORD *)(g_WdfDriverUcxContext + 8));
    v12 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v5 = v12;
    if ( v12 < 0 )
    {
      v6 = 15;
      LODWORD(v18) = v12;
      v7 = 2;
      goto LABEL_35;
    }
    RtlInitUnicodeString(&SystemRoutineName, L"IoTryQueueWorkItem");
    g_IoTryQueueWorkItem = (__int64)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoGetActivityIdIrp");
    WPP_MAIN_CB.Queue.ListEntry.Blink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoSetActivityIdIrp");
    WPP_MAIN_CB.Queue.ListEntry.Flink = (_LIST_ENTRY *)MmGetSystemRoutineAddress(&SystemRoutineName);
    RtlInitUnicodeString(&SystemRoutineName, L"IoFreeActivityIdIrp");
    *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels = MmGetSystemRoutineAddress(&SystemRoutineName);
    v13 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
    v5 = v13;
    if ( v13 < 0 )
    {
      if ( v13 != -1073741772 )
      {
        LODWORD(v18) = v13;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x12u,
          (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
          v18);
      }
      v5 = 0;
    }
    else
    {
      v15 = 16;
      if ( !g_Allow64KLowOrFullSpeedControlTransfersFlag )
        v15 = 17;
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        8u,
        v15,
        (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
    }
    McGenEventRegister(&MS_UCX_ETW_PROVIDER, v14, &MS_UCX_ETW_PROVIDER_Context, &Microsoft_Windows_USB_UCXHandle);
    v16 = UsbSleepStudy_Initialize();
    if ( v16 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      LODWORD(v18) = v16;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        8u,
        0x13u,
        (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
        v18);
    }
    else
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 1;
    }
    EtwSetInformation(
      Microsoft_Windows_USB_UCXHandle,
      EventProviderSetTraits,
      &`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits,
      (unsigned __int16)`EnableManifestedProviderForMicrosoftTelemetry'::`2'::Traits);
    v6 = 20;
    v7 = 4;
LABEL_34:
    LODWORD(v18) = v5;
LABEL_35:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8u,
      v6,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v18);
    if ( v5 >= 0 )
      return v5;
    goto LABEL_36;
  }
  WPP_RECORDER_SF_(
    (__int64)WPP_GLOBAL_Control->DeviceExtension,
    2u,
    8u,
    0xBu,
    (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
  v5 = -1073741670;
LABEL_36:
  if ( v19 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v19 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  return v5;
}
