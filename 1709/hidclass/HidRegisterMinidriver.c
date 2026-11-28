/*
 * XREFs of HidRegisterMinidriver @ 0x1C002A430
 * Callers:
 *     <none>
 * Callees:
 *     WPP_RECORDER_SF_qd @ 0x1C00053E0 (WPP_RECORDER_SF_qd.c)
 *     WPP_RECORDER_SF_dqZ @ 0x1C0008730 (WPP_RECORDER_SF_dqZ.c)
 *     McGenEventRegister @ 0x1C0008820 (McGenEventRegister.c)
 *     memset @ 0x1C0008F00 (memset.c)
 *     TraceLoggingIoAllocateDriverObjectExtensionFailed @ 0x1C000F314 (TraceLoggingIoAllocateDriverObjectExtensionFailed.c)
 *     TraceLoggingRevisionMismatch @ 0x1C000F3EC (TraceLoggingRevisionMismatch.c)
 *     WPP_RECORDER_SF_DDd @ 0x1C000F51C (WPP_RECORDER_SF_DDd.c)
 *     WPP_RECORDER_SF_d @ 0x1C000F614 (WPP_RECORDER_SF_d.c)
 *     EnqueueDriverExt @ 0x1C002A714 (EnqueueDriverExt.c)
 *     HidpGetFastResumeDisableState @ 0x1C002A794 (HidpGetFastResumeDisableState.c)
 *     AllocateGlobalRecorderLog @ 0x1C002A8C4 (AllocateGlobalRecorderLog.c)
 *     WppInitKm @ 0x1C002A96C (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C002AA04 (WppLoadTracingSupport.c)
 *     TraceLoggingRegisterEx @ 0x1C002AB70 (TraceLoggingRegisterEx.c)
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
  int v12; // eax
  int v13; // edx
  NTSTATUS v14; // esi
  NTSTATUS v15; // eax
  int v16; // edx
  _UNICODE_STRING *v17; // r14
  SIZE_T v18; // rsi
  wchar_t *PoolWithTag; // rax
  int v20; // edx
  wchar_t *v21; // rbx
  PDRIVER_OBJECT DriverObject; // rbx
  _OWORD *v23; // rcx
  _DRIVER_EXTENSION *DriverExtension; // rdx
  int v25; // edx
  int v26; // ecx
  int v27; // r8d
  int v28; // r9d
  const struct _TlgProvider_t *v30; // rcx
  ULONGLONG v31; // rdx
  const struct _TlgProvider_t *v32; // rcx
  int v33; // [rsp+20h] [rbp-20h]
  int v34; // [rsp+28h] [rbp-18h]
  PVOID DriverObjectExtension; // [rsp+60h] [rbp+20h] BYREF

  if ( !_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.SystemArgument2, 1) )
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
    WPP_RECORDER_SF_DDd((__int64)MinidriverRegistration, v1, v2, v3, v33, v34);
    TraceLoggingRevisionMismatch(v30, MinidriverRegistration->Revision);
    goto LABEL_17;
  }
  if ( !_InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 1) )
  {
    v12 = SleepstudyHelper_Initialize(&WPP_MAIN_CB.Dpc.DeferredRoutine, MinidriverRegistration->DriverObject);
    v14 = v12;
    if ( v12 < 0 )
    {
      LOBYTE(v13) = 2;
      WPP_RECORDER_SF_qd(
        WPP_MAIN_CB.Dpc.SystemArgument1,
        v13,
        11,
        11,
        (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
        (char)MinidriverRegistration->DriverObject,
        v12);
      goto LABEL_11;
    }
  }
  v15 = IoAllocateDriverObjectExtension(
          MinidriverRegistration->DriverObject,
          "HIDCLASS",
          0x130u,
          &DriverObjectExtension);
  v14 = v15;
  if ( v15 < 0 )
  {
    LOBYTE(v16) = 2;
    WPP_RECORDER_SF_qd(
      WPP_MAIN_CB.Dpc.SystemArgument1,
      v16,
      1,
      12,
      (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
      (char)MinidriverRegistration->DriverObject,
      v15);
    TraceLoggingIoAllocateDriverObjectExtensionFailed(v32, v31);
LABEL_11:
    if ( v14 >= 0 )
      return v14;
    goto LABEL_17;
  }
  memset(DriverObjectExtension, 0, 0x130uLL);
  *(_QWORD *)DriverObjectExtension = MinidriverRegistration->DriverObject;
  *((_DWORD *)DriverObjectExtension + 6) = MinidriverRegistration->DeviceExtensionSize;
  v17 = (_UNICODE_STRING *)((char *)DriverObjectExtension + 8);
  v18 = (unsigned __int16)(MinidriverRegistration->RegistryPath->Length + 2);
  *((_WORD *)DriverObjectExtension + 5) = v18;
  PoolWithTag = (wchar_t *)ExAllocatePoolWithTag(NonPagedPoolNx, v18, 0x43646948u);
  v21 = PoolWithTag;
  if ( PoolWithTag )
    memset(PoolWithTag, 0, (unsigned int)v18);
  v17->Buffer = v21;
  if ( v21 )
  {
    RtlCopyUnicodeString(v17, MinidriverRegistration->RegistryPath);
    HidpGetFastResumeDisableState(DriverObjectExtension);
    DriverObject = MinidriverRegistration->DriverObject;
    v23 = (char *)DriverObjectExtension + 32;
    *((_OWORD *)DriverObjectExtension + 2) = *(_OWORD *)DriverObject->MajorFunction;
    v23[1] = *(_OWORD *)&DriverObject->MajorFunction[2];
    v23[2] = *(_OWORD *)&DriverObject->MajorFunction[4];
    v23[3] = *(_OWORD *)&DriverObject->MajorFunction[6];
    v23[4] = *(_OWORD *)&DriverObject->MajorFunction[8];
    v23[5] = *(_OWORD *)&DriverObject->MajorFunction[10];
    v23[6] = *(_OWORD *)&DriverObject->MajorFunction[12];
    v23 += 8;
    *(v23 - 1) = *(_OWORD *)&DriverObject->MajorFunction[14];
    *v23 = *(_OWORD *)&DriverObject->MajorFunction[16];
    v23[1] = *(_OWORD *)&DriverObject->MajorFunction[18];
    v23[2] = *(_OWORD *)&DriverObject->MajorFunction[20];
    v23[3] = *(_OWORD *)&DriverObject->MajorFunction[22];
    v23[4] = *(_OWORD *)&DriverObject->MajorFunction[24];
    v23[5] = *(_OWORD *)&DriverObject->MajorFunction[26];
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
    WPP_RECORDER_SF_dqZ(v26, v25, v27, v28);
    goto LABEL_11;
  }
  v14 = -1073741670;
  LOBYTE(v20) = 3;
  WPP_RECORDER_SF_d(
    WPP_MAIN_CB.Dpc.SystemArgument1,
    v20,
    1,
    13,
    (__int64)&WPP_099ab6ad89fa3498830c2ca4c846bf24_Traceguids,
    154);
LABEL_17:
  if ( _InterlockedExchange((volatile __int32 *)&WPP_MAIN_CB.Dpc.DeferredContext, 0) && WPP_MAIN_CB.Dpc.DeferredRoutine )
  {
    SleepstudyHelper_Uninitialize();
    WPP_MAIN_CB.Dpc.DeferredRoutine = 0LL;
  }
  return v14;
}
