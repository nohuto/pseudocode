/*
 * XREFs of DriverEntry @ 0x1C020CE28
 * Callers:
 *     GsDriverEntry @ 0x1C020CE10 (GsDriverEntry.c)
 * Callees:
 *     TcpipPowerStartup @ 0x1C00AE1A8 (TcpipPowerStartup.c)
 *     InitializeMemoryUsageTracking @ 0x1C00AE350 (InitializeMemoryUsageTracking.c)
 *     TraceLoggingRegisterEx @ 0x1C01DEA68 (TraceLoggingRegisterEx.c)
 *     WppInitKm @ 0x1C01DEB74 (WppInitKm.c)
 *     WppLoadTracingSupport @ 0x1C01DEBDC (WppLoadTracingSupport.c)
 *     TcpipStartTrace @ 0x1C01DECD8 (TcpipStartTrace.c)
 *     WppCleanupKm @ 0x1C01E0B7C (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C01E0E3C (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C01E0E70 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C01E0EB4 (TlCleanup.c)
 *     NlCleanup @ 0x1C01E77E8 (NlCleanup.c)
 *     FlCleanup @ 0x1C01E7C8C (FlCleanup.c)
 *     NlStartup @ 0x1C020C100 (NlStartup.c)
 *     FlStartup @ 0x1C020CFFC (FlStartup.c)
 *     TlStartup @ 0x1C020D11C (TlStartup.c)
 *     TcpipPcwStartup @ 0x1C020D1A4 (TcpipPcwStartup.c)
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

  CurrentProcess = IoGetCurrentProcess();
  TcpipDriverObject = (PDEVICE_OBJECT)DriverObject;
  TcpipSystemProcess = (__int64)CurrentProcess;
  KeInitializeMutex(&Mutex, 0);
  NetioSetTriageBlock(1LL, &TcpipGlobalTriageBlock);
  started = TcpipStartTrace(v5, v4);
  if ( started >= 0 )
  {
    started = TcpipPcwStartup();
    if ( started >= 0 )
    {
      started = InitializeMemoryUsageTracking();
      if ( started >= 0 )
      {
        started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, (PDEVICE_OBJECT *)&TcpipDeviceObject);
        if ( started >= 0 )
        {
          KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
          started = NetioRegisterProcessorAddCallback(&unk_1C01BFEB8, TcpipProcessorAddCallback, 0LL);
          if ( started >= 0 )
          {
            dword_1C01BEEC0 = KeQueryActiveProcessorCountEx(0xFFFFu);
            started = NetioInitializeNetBufferListLibrary();
            if ( started >= 0 )
            {
              WPP_MAIN_CB = 0LL;
              qword_1C01BEC68 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
              qword_1C01BEC70 = 0LL;
              qword_1C01BEC80 = 0LL;
              qword_1C01BEC88 = 1LL;
              WppLoadTracingSupport();
              qword_1C01BEC80 = 0LL;
              WppInitKm();
              v7 = RtlInvokeStartRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
              RssPagesLocked = 0;
              started = v7;
              if ( v7 >= 0 )
              {
                started = TlStartup();
                if ( started >= 0 )
                {
                  started = NlStartup(DriverObject);
                  if ( started >= 0 )
                  {
                    started = FlStartup();
                    if ( started >= 0 )
                    {
                      started = TcpipPowerStartup();
                      if ( started >= 0 )
                      {
                        TraceLoggingRegisterEx(v9, v8, v10);
                        KeReleaseMutex(&Mutex, 0);
                        return 0;
                      }
                      FlCleanup();
                    }
                    NlCleanup();
                  }
                  TlCleanup();
                }
                RtlInvokeStopRoutines(&RssStartStopRoutines, 5LL, &RssStartedModules);
              }
              WppCleanupKm();
              NetioUnInitializeNetBufferListLibrary();
            }
            NetioUnRegisterProcessorAddCallback(&unk_1C01BFEB8);
          }
          KeReleaseMutex(&Mutex, 0);
          IoDeleteDevice((PDEVICE_OBJECT)TcpipDeviceObject);
        }
      }
      TcpipPcwCleanup();
    }
    TcpipStopTrace();
  }
  return started;
}
