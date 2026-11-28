/*
 * XREFs of DriverEntry @ 0x1C02466B8
 * Callers:
 *     GsDriverEntry @ 0x1C0246010 (GsDriverEntry.c)
 * Callees:
 *     InitializeMemoryUsageTracking @ 0x1C00AB8FC (InitializeMemoryUsageTracking.c)
 *     TcpipPowerStartup @ 0x1C00ABAFC (TcpipPowerStartup.c)
 *     TcpipStartTrace @ 0x1C0217934 (TcpipStartTrace.c)
 *     WppLoadTracingSupport @ 0x1C0217B0C (WppLoadTracingSupport.c)
 *     WppInitKm @ 0x1C0217C0C (WppInitKm.c)
 *     TlgRegisterAggregateProvider @ 0x1C0217C78 (TlgRegisterAggregateProvider.c)
 *     WppCleanupKm @ 0x1C021A4D8 (WppCleanupKm.c)
 *     TcpipStopTrace @ 0x1C021A7A4 (TcpipStopTrace.c)
 *     TcpipPcwCleanup @ 0x1C021A7E0 (TcpipPcwCleanup.c)
 *     TlCleanup @ 0x1C021A848 (TlCleanup.c)
 *     NlCleanup @ 0x1C0221348 (NlCleanup.c)
 *     FlCleanup @ 0x1C02218AC (FlCleanup.c)
 *     TcpipPcwStartup @ 0x1C02464BC (TcpipPcwStartup.c)
 *     TlStartup @ 0x1C024662C (TlStartup.c)
 *     FlStartup @ 0x1C0246898 (FlStartup.c)
 *     NlStartup @ 0x1C02469A0 (NlStartup.c)
 */

NTSTATUS __stdcall DriverEntry(_DRIVER_OBJECT *DriverObject, PUNICODE_STRING RegistryPath)
{
  PEPROCESS CurrentProcess; // rax
  ETWENABLECALLBACK *v4; // rdx
  __int64 v5; // rcx
  NTSTATUS started; // ebx
  int v7; // eax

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
        started = IoCreateDevice(DriverObject, 0, 0LL, 0x12u, 0, 0, &TcpipDeviceObject);
        if ( started >= 0 )
        {
          KeWaitForSingleObject(&Mutex, Executive, 0, 0, 0LL);
          started = NetioRegisterProcessorAddCallback(&unk_1C01F8698, TcpipProcessorAddCallback, 0LL);
          if ( started >= 0 )
          {
            dword_1C01F71C0 = KeQueryActiveProcessorCountEx(0xFFFFu);
            started = NetioInitializeNetBufferListLibrary();
            if ( started >= 0 )
            {
              WPP_MAIN_CB = 0LL;
              qword_1C01F6EE8 = (__int64)&WPP_ThisDir_CTLGUID_NETIO;
              qword_1C01F6EF0 = 0LL;
              qword_1C01F6F00 = 0LL;
              qword_1C01F6F08 = 1LL;
              WppLoadTracingSupport();
              qword_1C01F6F00 = 0LL;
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
                        TlgRegisterAggregateProvider((const struct _TlgProvider_t *)&hProvider);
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
            NetioUnRegisterProcessorAddCallback(&unk_1C01F8698);
          }
          KeReleaseMutex(&Mutex, 0);
          IoDeleteDevice(TcpipDeviceObject);
        }
      }
      TcpipPcwCleanup();
    }
    TcpipStopTrace();
  }
  return started;
}
