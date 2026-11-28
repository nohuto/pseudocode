/*
 * XREFs of HidRegisterMinidriver @ 0x1C0022EC0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_d @ 0x1C00044E0 (WPP_RECORDER_SF_d.c)
 *     WPP_RECORDER_SF_qd @ 0x1C0007070 (WPP_RECORDER_SF_qd_ea_1C0007070.c)
 *     McGenEventRegister @ 0x1C000769C (McGenEventRegister.c)
 *     memset @ 0x1C0007D40 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000D3EC (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000D4BC (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000D5E0 (WPP_RECORDER_SF_DDd.c)
 *     rbc_InitializeFeatureStaging @ 0x1C000D904 (rbc_InitializeFeatureStaging.c)
 *     EnqueueDriverExt @ 0x1C0023204 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C0023278 (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C00233A0 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C0023444 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C00234D8 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C00236A8 (TraceLoggingRegisterEx.c)
 */

NTSTATUS __stdcall HidRegisterMinidriver(PHID_MINIDRIVER_REGISTRATION MinidriverRegistration)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  PETWENABLECALLBACK v5; // rdx
  LPCGUID v6; // rcx
  PVOID v7; // r8
  PREGHANDLE v8; // r9
  TLG_PENABLECALLBACK v9; // rdx
  TraceLoggingHProvider v10; // rcx
  PVOID v11; // r8
  NTSTATUS v12; // esi
  const struct _TlgProvider_t *v13; // rcx
  NTSTATUS v14; // eax
  int v15; // edx
  ULONGLONG v16; // rdx
  const struct _TlgProvider_t *v17; // rcx
  char *v18; // r14
  SIZE_T v19; // rsi
  PVOID PoolWithTag; // rax
  int v21; // edx
  PVOID v22; // rbx
  PDRIVER_OBJECT DriverObject; // rbx
  _OWORD *v24; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v26; // edx
  int v28; // [rsp+20h] [rbp-20h]
  int v29; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 1) )
  {
    rbc_InitializeFeatureStaging();
    *(_QWORD *)&WPP_MAIN_CB.Type = 0LL;
    WPP_MAIN_CB.DriverObject = (_DRIVER_OBJECT *)&WPP_ThisDir_CTLGUID_HidClassTraceGuid;
    WPP_MAIN_CB.NextDevice = 0LL;
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WPP_MAIN_CB.Timer = (struct _IO_TIMER *)1;
    WPP_MAIN_CB.DeviceExtension = 0LL;
    WPP_MAIN_CB.DeviceType = 0;
    WppLoadTracingSupport();
    WPP_MAIN_CB.CurrentIrp = 0LL;
    WppInitKm(MinidriverRegistration->DriverObject, MinidriverRegistration->RegistryPath);
    AllocateGlobalRecorderLog();
    McGenEventRegister(v6, v5, v7, v8);
    TraceLoggingRegisterEx(v10, v9, v11);
  }
  if ( MinidriverRegistration->Revision <= 1 )
  {
    v14 = IoAllocateDriverObjectExtension(
            MinidriverRegistration->DriverObject,
            "HIDCLASS",
            0x130u,
            &DriverObjectExtension);
    v12 = v14;
    if ( v14 >= 0 )
    {
      memset(DriverObjectExtension, 0, 0x130uLL);
      *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
      *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
      v18 = (char *)DriverObjectExtension;
      v19 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
      *((_WORD *)DriverObjectExtension + 5) = v19;
      PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v19, 0x43646948u);
      v22 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (unsigned int)v19);
      *((_QWORD *)v18 + 2) = v22;
      if ( v22 )
      {
        RtlCopyUnicodeString((PUNICODE_STRING)(v18 + 8), MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v24 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v24[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v24[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v24[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v24[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v24[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v24[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v24 += 8;
        *(v24 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v24 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v24[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v24[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v24[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v24[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v24[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
        DriverExtension = DriverObject->DriverExtension;
        *((_BYTE *)DriverObjectExtension + 296) = MinidriverRegistration->DevicesArePolled;
        DriverObject->MajorFunction[23] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[4] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[3] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[22] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[27] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[15] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[14] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[0] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        DriverObject->MajorFunction[2] = (int (__fastcall *)(_DEVICE_OBJECT *, _IRP *))HidpMajorHandler;
        *((_QWORD *)DriverObjectExtension + 32) = DriverExtension->AddDevice;
        DriverExtension->AddDevice = (int (__fastcall *)(_DRIVER_OBJECT *, _DEVICE_OBJECT *))HidpAddDevice;
        *((_QWORD *)DriverObjectExtension + 33) = DriverObject->DriverUnload;
        DriverObject->DriverUnload = (void (__fastcall *)(_DRIVER_OBJECT *))HidpDriverUnload;
        *((_DWORD *)DriverObjectExtension + 68) = 0;
        v12 = EnqueueDriverExt(DriverObjectExtension);
        LOBYTE(v26) = 4;
        WPP_RECORDER_SF_qd(
          *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
          v26,
          1,
          13,
          (__int64)&WPP_456fc018c8313e5437e0afb45bbee0dc_Traceguids,
          (char)DriverObject,
          v12);
      }
      else
      {
        v12 = -1073741670;
        LOBYTE(v21) = 3;
        WPP_RECORDER_SF_d(
          *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
          v21,
          1,
          12,
          (__int64)&WPP_456fc018c8313e5437e0afb45bbee0dc_Traceguids,
          154);
      }
    }
    else
    {
      LOBYTE(v15) = 2;
      WPP_RECORDER_SF_qd(
        *(_DWORD *)&WPP_MAIN_CB.DeviceQueue.Type,
        v15,
        1,
        11,
        (__int64)&WPP_456fc018c8313e5437e0afb45bbee0dc_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v14);
      TraceLoggingIoAllocateDriverObjectExtensionFailed(v17, v16);
    }
  }
  else
  {
    v12 = -1073741735;
    WPP_RECORDER_SF_DDd((__int64)MinidriverRegistration, v1, v2, v3, v28, v29);
    TraceLoggingRevisionMismatch(v13, MinidriverRegistration->Revision);
  }
  return v12;
}
