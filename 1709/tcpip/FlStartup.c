/*
 * XREFs of FlStartup @ 0x1C0246898
 * Callers:
 *     DriverEntry @ 0x1C02466B8 (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 *     WPP_SF_ @ 0x1C011C7A8 (WPP_SF_.c)
 *     FlCleanup @ 0x1C02218AC (FlCleanup.c)
 */

__int64 FlStartup()
{
  ULONG v0; // ebx
  PVOID PoolWithTagPriority; // rax
  int v2; // ebx

  dword_1C01F19DC = 0;
  word_1C01F19E4 = 0;
  dword_1C01F19C8 = 36700928;
  dword_1C01F19CC = 88080952;
  dword_1C01F19D0 = 5242896;
  qword_1C01F19D4 = 1573888LL;
  dword_1C01F19E0 = 2621697;
  _InterlockedIncrement(&FlpReferenceCount);
  FlpDeviceObject = TcpipDeviceObject;
  v0 = 60 * KeQueryMaximumProcessorCountEx(0xFFFFu);
  PoolWithTagPriority = ExAllocatePoolWithTagPriority((POOL_TYPE)512, v0, 0x676E6C46u, LowPoolPriority);
  FlGlobalPerProcessorStatistics = PoolWithTagPriority;
  if ( !PoolWithTagPriority )
  {
    v2 = -1073741670;
    goto LABEL_6;
  }
  memset(PoolWithTagPriority, 0, v0);
  v2 = RtlInvokeStartRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  if ( v2 < 0 )
  {
LABEL_6:
    FlCleanup();
    return (unsigned int)v2;
  }
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
    && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
    && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x20) != 0 )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_e8aa916de4dd399146c61aae4e90c397_Traceguids);
  }
  return 0LL;
}
