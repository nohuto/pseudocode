/*
 * XREFs of FlStartup @ 0x1C0232A54
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     FlCleanup @ 0x1C020E61C (FlCleanup.c)
 */

__int64 FlStartup()
{
  ULONG v0; // ebx
  PVOID PoolWithTagPriority; // rax
  int v2; // ebx

  dword_1C01DFA2C = 0;
  word_1C01DFA34 = 0;
  dword_1C01DFA18 = 36700928;
  dword_1C01DFA1C = 87032376;
  dword_1C01DFA20 = 5242896;
  qword_1C01DFA24 = 1573888LL;
  dword_1C01DFA30 = 2621697;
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
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xAu, (__int64)&WPP_90af96edb91a33f125063ee7d8b6e402_Traceguids);
  }
  return 0LL;
}
