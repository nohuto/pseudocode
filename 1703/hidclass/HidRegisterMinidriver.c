/*
 * XREFs of HidRegisterMinidriver @ 0x1C00283D0
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C0005144 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C0008620 (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister @ 0x1C0008710 (McGenEventRegister.c)
 *     memset @ 0x1C0008E80 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000F358 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000F438 (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000F56C (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C000F664 (WPP_RECORDER_SF_d.c)
 *     EnqueueDriverExt @ 0x1C0028680 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C00286FC (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C002882C (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C00288D4 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C002896C (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C0028B3C (TraceLoggingRegisterEx.c)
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
  NTSTATUS v12; // eax
  int v13; // edx
  NTSTATUS v14; // esi
  _UNICODE_STRING *v15; // r14
  SIZE_T v16; // rsi
  wchar_t *PoolWithTag; // rax
  int v18; // edx
  wchar_t *v19; // rbx
  PDRIVER_OBJECT DriverObject; // rbx
  _OWORD *v21; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v23; // edx
  int v24; // ecx
  int v25; // r8d
  int v26; // r9d
  const struct _TlgProvider_t *v28; // rcx
  ULONGLONG v29; // rdx
  const struct _TlgProvider_t *v30; // rcx
  int v31; // [rsp+20h] [rbp-20h]
  int v32; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument1, 1) )
  {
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
  if ( MinidriverRegistration->Revision > 1 )
  {
    v14 = -1073741735;
    WPP_RECORDER_SF_DDd((__int64)MinidriverRegistration, v1, v2, v3, v31, v32);
    TraceLoggingRevisionMismatch(v28, MinidriverRegistration->Revision);
  }
  else
  {
    v12 = IoAllocateDriverObjectExtension(
            MinidriverRegistration->DriverObject,
            "HIDCLASS",
            0x130u,
            &DriverObjectExtension);
    v14 = v12;
    if ( v12 < 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.Dpc.DeferredContext,
        v13,
        1,
        11,
        (__int64)&WPP_0d648e5232c93ac947e5a7b8a960ebc7_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v12);
      TraceLoggingIoAllocateDriverObjectExtensionFailed(v30, v29);
    }
    else
    {
      memset(DriverObjectExtension, 0, 0x130uLL);
      *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
      *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
      v15 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
      v16 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
      *((_WORD *)DriverObjectExtension + 5) = v16;
      PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, v16, 0x43646948u);
      v19 = PoolWithTag;
      if ( PoolWithTag )
        memset(PoolWithTag, 0, (unsigned int)v16);
      v15->Buffer = v19;
      if ( v19 )
      {
        RtlCopyUnicodeString(v15, MinidriverRegistration->RegistryPath);
        HidpGetFastResumeDisableState(DriverObjectExtension);
        DriverObject = MinidriverRegistration->DriverObject;
        v21 = (char *)DriverObjectExtension + 32;
        *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
        v21[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
        v21[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
        v21[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
        v21[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
        v21[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
        v21[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
        v21 += 8;
        *(v21 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
        *v21 = *(_OWORD *)&DriverObject->MajorFunction[16];
        v21[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
        v21[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
        v21[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
        v21[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
        v21[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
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
        v14 = EnqueueDriverExt(DriverObjectExtension);
        WPP_RECORDER_SF_dqZ(v24, v23, v25, v26);
      }
      else
      {
        v14 = -1073741670;
        LOBYTE(v18) = 3;
        WPP_RECORDER_SF_d(
          WPP_MAIN_CB.Dpc.DeferredContext,
          v18,
          1,
          12,
          (__int64)&WPP_0d648e5232c93ac947e5a7b8a960ebc7_Traceguids,
          154);
      }
    }
  }
  return v14;
}
