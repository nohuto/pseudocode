/*
 * XREFs of DriverEntry @ 0x1C021DBB0
 * Callers:
 *     GsDriverEntry @ 0x1C021D620 (GsDriverEntry.c)
 * Callees:
 *     InitializeMemoryUsageTracking @ 0x1C0098E8C (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C0099054 (TcpipPowerStartup.c)
 *     rbc_InitializeFeatureStaging @ 0x1C0117EF0 (rbc_InitializeFeatureStaging.c)
 *     TraceLoggingRegisterEx @ 0x1C01EF27C (TraceLoggingRegisterEx.c)
 *     TcpipStartTrace @ 0x1C01EF384 (TcpipStartTrace.c)
 *     WppLoadTracingSupport @ 0x1C01EF554 (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C01EF650 (WppInitKm.c)
 *     WppCleanupKm @ 0x1C01F1BE0 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C01F1E9C (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C01F1ED0 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C01F1F14 (TlCleanup.c)
 *     NlCleanup @ 0x1C01F8858 (NlCleanup.c)
 *     FlCleanup @ 0x1C01F8CF8 (FlCleanup.c)
 *     TcpipPcwStartup @ 0x1C021DA44 (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C021DB28 (TlStartup.c)
 *     FlStartup @ 0x1C021DDDC (FlStartup.c)
 *     NlStartup @ 0x1C021E360 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v4; // rdx
  __int64 v5; // rcx
  NTSTATUS started; // ebx
  int v7; // eax
  ETWENABLECALLBACK *v8; // rdx
  const struct _TlgProvider_t *v9; // rcx
  void *v10; // r8

  rbc_InitializeFeatureStaging();
  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  started = TcpipStartTrace(v5, v4);
  if ( started < 0 )
    return started;
  started = TcpipPcwStartup();
  if ( started < 0 )
  {
LABEL_20:
    TcpipStopTrace();
    return started;
  }
  started = InitializeMemoryUsageTracking();
  if ( started < 0 || (started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject), started < 0) )
  {
LABEL_19:
    TcpipPcwCleanup();
    goto LABEL_20;
  }
  KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
  started = NetioRegisterProcessorAddCallback(&unk_1C01D13B8, TcpipProcessorAddCallback, 0LL);
  if ( started < 0 )
  {
LABEL_18:
    KeReleaseMutex(&Mutex, 0);
    IoDeleteDevice(TcpipDeviceObject);
    goto LABEL_19;
  }
  dword_1C01D01C0 = KeQueryActiveProcessorCountEx(0xFFFFu);
  started = NetioInitializeNetBufferListLibrary();
  if ( started < 0 )
  {
LABEL_17:
    NetioUnRegisterProcessorAddCallback(&unk_1C01D13B8);
    goto LABEL_18;
  }
  WPP_MAIN_CB = 0LL;
  qword_1C01CFF88 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
  qword_1C01CFF90 = 0LL;
  qword_1C01CFFA0 = 0LL;
  qword_1C01CFFA8 = 1LL;
  WppLoadTracingSupport();
  qword_1C01CFFA0 = 0LL;
  WppInitKm();
  v7 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
  RssPagesLocked = 0;
  started = v7;
  if ( v7 < 0 )
  {
LABEL_16:
    WppCleanupKm();
    NetioUnInitializeNetBufferListLibrary();
    goto LABEL_17;
  }
  started = TlStartup();
  if ( started < 0 )
  {
LABEL_15:
    RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
    goto LABEL_16;
  }
  started = NlStartup(DriverObject);
  if ( started < 0 )
  {
LABEL_14:
    TlCleanup();
    goto LABEL_15;
  }
  started = FlStartup();
  if ( started < 0 )
  {
LABEL_13:
    NlCleanup();
    goto LABEL_14;
  }
  started = TcpipPowerStartup();
  if ( started < 0 )
  {
    FlCleanup();
    goto LABEL_13;
  }
  TraceLoggingRegisterEx(v9, v8, v10);
  KeReleaseMutex(&Mutex, 0);
  return 0;
}
