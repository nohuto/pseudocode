/*
 * XREFs of TcpipPcwStartup @ 0x1C02464BC
 * Callers:
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     TcpipPcwCleanup @ 0x1C021A7E0 (TcpipPcwCleanup.c)
 */

__int64 TcpipPcwStartup()
{
  ULONG MaximumProcessorCount; // eax
  ULONG v1; // eax
  NTSTATUS v2; // eax
  char v3; // cl
  NTSTATUS v4; // ebx
  int v6; // [rsp+20h] [rbp-48h] BYREF
  const wchar_t *v7; // [rsp+28h] [rbp-40h]
  struct _PCW_REGISTRATION_INFORMATION Info; // [rsp+30h] [rbp-38h] BYREF

  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  TcpipGlobalCounters = ExAllocatePoolWithTag((POOL_TYPE)512, (unsigned __int64)MaximumProcessorCount << 7, 0x77637054u);
  if ( !TcpipGlobalCounters )
  {
    v4 = -1073741670;
LABEL_7:
    TcpipPcwCleanup();
    return (unsigned int)v4;
  }
  v1 = KeQueryMaximumProcessorCountEx(0xFFFFu);
  memset(TcpipGlobalCounters, 0, (unsigned __int64)v1 << 7);
  v6 = 3932218;
  v7 = L"TCPIP Performance Diagnostics";
  memset(&Info, 0, sizeof(Info));
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterGlobal'::`2'::Descriptors;
  Info.CounterCount = 23;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwGlobalCallback;
  Info.Name = (PCUNICODE_STRING)&v6;
  Info.Version = 256;
  v2 = PcwRegister(&TcpipPcwGlobal, &Info);
  v3 = byte_1C01F73C1;
  v6 = 5242958;
  if ( v2 >= 0 )
    v3 = 1;
  v7 = L"TCPIP Performance Diagnostics (Per-CPU)";
  byte_1C01F73C1 = v3;
  memset(&Info, 0, sizeof(Info));
  Info.CallbackContext = 0LL;
  Info.Counters = (PPCW_COUNTER_DESCRIPTOR)&`TcpipPcwRegisterPerCpu'::`2'::Descriptors;
  Info.Version = 256;
  Info.Callback = (PPCW_CALLBACK)TcpipPcwPerCpuCallback;
  Info.CounterCount = 1;
  Info.Name = (PCUNICODE_STRING)&v6;
  v4 = PcwRegister(&TcpipPcwPerCpu, &Info);
  if ( v4 < 0 )
    goto LABEL_7;
  byte_1C01F73C0 = 1;
  return (unsigned int)v4;
}
