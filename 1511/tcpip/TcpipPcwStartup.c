/*
 * XREFs of TcpipPcwStartup @ 0x1C020D1A4
 * Callers:
 *     DriverEntry @ 0x1C020CE28 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 *     TcpipPcwCleanup @ 0x1C01E0E70 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  ULONG v1; // eax
  NTSTATUS v2; // ebx
  int v4; // [rsp+20h] [rbp-40h] BYREF
  const wchar_t *v5; // [rsp+28h] [rbp-38h]
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-30h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipPerfDiagCounters = ExAllocatePoolWithTag((POOL_TYPE)512, 88LL * MaximumProcessorCount, 0x77637054u);
  if ( !TcpipPerfDiagCounters )
  {
    v2 = -1073741670;
    goto LABEL_5;
  }
  v1 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  memset(TcpipPerfDiagCounters, 0, 88LL * v1);
  v4 = 3932218;
  v5 = L"TCPIP Performance Diagnostics";
  memset(&Info, 0, sizeof(Info));
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterTcpipPerformanceDiagnosticsCounterSet'::`2'::Descriptors;
  Info.Version = 256;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwCallback;
  Info.CounterCount = 21;
  Info.Name = (PCUNICODE_STRING)&v4;
  v2 = PcwRegister(&TcpipPcwTcpipPerformanceDiagnosticsCounterSet, &Info);
  if ( v2 < 0 )
  {
LABEL_5:
    TcpipPcwCleanup();
    return (unsigned int)v2;
  }
  TcpipPcwRegisteredPerformanceDiagnosticsCounterSet = 1;
  return (unsigned int)v2;
}
