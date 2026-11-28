/*
 * XREFs of DriverEntry @ 0x1C00017C0
 * Callers:
 *     DriverEntry_0 @ 0x1C001A280 (DriverEntry_0.c)
 * Callees:
 *     RtlUnicodeStringPrintf @ 0x1C0001000 (RtlUnicodeStringPrintf.c)
 *     McGenEventRegister @ 0x1C0001228 (McGenEventRegister.c)
 *     WPP_RECORDER_SF_ @ 0x1C0001268 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_d @ 0x1C0001330 (WPP_RECORDER_SF_d.c)
 *     UsbSleepStudy_Initialize @ 0x1C0019658 (UsbSleepStudy_Initialize.c)
 *     __security_check_cookie @ 0x1C001A200 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C001A660 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C001A9C0 (memset.c)
 *     WppLoadTracingSupport @ 0x1C0025000 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C002534C (WppInitKm.c)
 *     WppCleanupKm @ 0x1C00253FC (WppCleanupKm.c)
 *     Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag @ 0x1C0025490 (Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  int v4; // eax
  NTSTATUS v5; // ebx
  unsigned __int16 v6; // r9
  unsigned __int8 v7; // dl
  _QWORD *v8; // rax
  PWDF_DRIVER_GLOBALS v9; // rcx
  unsigned int v10; // r14d
  NTSTATUS v11; // eax
  unsigned __int16 v12; // r9
  int v13; // eax
  int v14; // eax
  ETWENABLECALLBACK *v15; // rdx
  unsigned __int16 v16; // r9
  int v17; // ecx
  __int64 v19; // [rsp+28h] [rbp-D8h]
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  _UNICODE_STRING SystemRoutineName; // [rsp+48h] [rbp-B8h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v24[4]; // [rsp+70h] [rbp-90h] BYREF
  _QWORD v25[8]; // [rsp+90h] [rbp-70h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+D0h] [rbp-30h] BYREF
  char v27; // [rsp+1F0h] [rbp+F0h] BYREF

  *(_DWORD *)&DestinationString.Length = 13107200;
  DestinationString.Buffer = (unsigned __int16 *)&v27;
  v20 = 0LL;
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
  memset(v24, 0, sizeof(v24));
  LODWORD(v24[0]) = 32;
  v24[1] = 0LL;
  LODWORD(v24[3]) = 1;
  v24[2] = Ucx_EvtDriverUnload;
  memset(v25, 0, 0x38uLL);
  v25[6] = off_1C001F230;
  LODWORD(v25[0]) = 56;
  v25[3] = 0x100000001LL;
  v4 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, _DRIVER_OBJECT *, PUNICODE_STRING, _QWORD *, _QWORD *, __int64 *))(WdfFunctions_01015 + 928))(
         WdfDriverGlobals,
         DriverObject,
         RegistryPath,
         v25,
         v24,
         &v23);
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 10;
    LODWORD(v19) = v4;
    v7 = 2;
    goto LABEL_35;
  }
  g_WdfDriverUcxContext = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, void *))(WdfFunctions_01015 + 1616))(
                            WdfDriverGlobals,
                            v23,
                            off_1C001F230);
  *(_DWORD *)g_WdfDriverUcxContext = 2018865732;
  v8 = (_QWORD *)(g_WdfDriverUcxContext + 16);
  *(_QWORD *)(g_WdfDriverUcxContext + 24) = g_WdfDriverUcxContext + 16;
  *v8 = v8;
  KeInitializeSpinLock((PKSPIN_LOCK)(g_WdfDriverUcxContext + 32));
  v9 = WdfDriverGlobals;
  *(_DWORD *)(g_WdfDriverUcxContext + 40) = 0;
  v20 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, WDFDRIVER__ *, const UNICODE_STRING *))(WdfFunctions_01015 + 200))(
          v9,
          v9->Driver,
          &SDDL_DEVOBJ_KERNEL_ONLY);
  if ( v20 )
  {
    v10 = 0;
    while ( 1 )
    {
      v11 = RtlUnicodeStringPrintf(&DestinationString, L"%s%d", L"\\Device\\UCX", v10++);
      v5 = v11;
      if ( v11 < 0 )
        break;
      v11 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64, _UNICODE_STRING *))(WdfFunctions_01015 + 536))(
              WdfDriverGlobals,
              v20,
              &DestinationString);
      v5 = v11;
      if ( v11 < 0 )
      {
        v12 = 13;
        goto LABEL_18;
      }
      v5 = (*(__int64 (__fastcall **)(PWDF_DRIVER_GLOBALS, __int64 *, _QWORD, __int64))(WdfFunctions_01015 + 600))(
             WdfDriverGlobals,
             &v20,
             0LL,
             g_WdfDriverUcxContext + 8);
      if ( v5 != -1073741771 )
        goto LABEL_19;
      if ( v10 >= 0x64 )
        goto LABEL_20;
    }
    v12 = 12;
LABEL_18:
    LODWORD(v19) = v11;
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      2u,
      8u,
      v12,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v19);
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
    v13 = WdfRegisterClassLibrary(&WdfClassLibraryInfo, RegistryPath, &DestinationString);
    v5 = v13;
    if ( v13 < 0 )
    {
      v6 = 15;
      LODWORD(v19) = v13;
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
    v14 = Registry_InitializeAllow64KLowOrFullSpeedControlTransfersFlag();
    v5 = v14;
    if ( v14 < 0 )
    {
      if ( v14 != -1073741772 )
      {
        LODWORD(v19) = v14;
        WPP_RECORDER_SF_d(
          (__int64)WPP_GLOBAL_Control->DeviceExtension,
          2u,
          8u,
          0x12u,
          (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
          v19);
      }
      v5 = 0;
    }
    else
    {
      v16 = 16;
      if ( !g_Allow64KLowOrFullSpeedControlTransfersFlag )
        v16 = 17;
      WPP_RECORDER_SF_(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        4u,
        8u,
        v16,
        (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids);
    }
    McGenEventRegister(&MS_UCX_ETW_PROVIDER, v15, &MS_UCX_ETW_PROVIDER_Context, &Microsoft_Windows_USB_UCXHandle);
    v17 = UsbSleepStudy_Initialize();
    if ( v17 < 0 )
    {
      *(_BYTE *)(g_WdfDriverUcxContext + 44) = 0;
      LODWORD(v19) = v17;
      WPP_RECORDER_SF_d(
        (__int64)WPP_GLOBAL_Control->DeviceExtension,
        2u,
        8u,
        0x13u,
        (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
        v19);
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
    LODWORD(v19) = v5;
LABEL_35:
    WPP_RECORDER_SF_d(
      (__int64)WPP_GLOBAL_Control->DeviceExtension,
      v7,
      8u,
      v6,
      (__int64)&WPP_8549d7212b1a20ac803bc15872e7cbf9_Traceguids,
      v19);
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
  if ( v20 )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 432))(WdfDriverGlobals);
    v20 = 0LL;
  }
  if ( g_WdfDriverUcxContext && *(_QWORD *)(g_WdfDriverUcxContext + 8) )
  {
    (*(void (__fastcall **)(PWDF_DRIVER_GLOBALS))(WdfFunctions_01015 + 1664))(WdfDriverGlobals);
    *(_QWORD *)(g_WdfDriverUcxContext + 8) = 0LL;
  }
  WppCleanupKm(DriverObject);
  return v5;
}
