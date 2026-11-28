/*
 * XREFs of FlCleanup @ 0x1C01F8CF8
 * Callers:
 *     DriverEntry @ 0x1C021DBB0 (DriverEntry.c)
 *     FlStartup @ 0x1C021DDDC (FlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C011823C (WPP_SF_.c)
 *     FlpDereferenceDriver @ 0x1C01864B8 (FlpDereferenceDriver.c)
 */

__int64 FlCleanup()
{
  int v0; // ebx
  void (**v1)(void); // rsi
  int v2; // edi
  void (**v3)(void); // rdi
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  v2 = 0;
  do
  {
    (*v1)();
    ++v2;
    ++v1;
  }
  while ( (unsigned __int64)v2 < 7 );
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v3 = (void (**)(void))FlCleanupRoutines;
  do
  {
    (*v3)();
    ++v0;
    ++v3;
  }
  while ( (unsigned __int64)v0 < 7 );
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (TraceLoggingHProvider)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x20) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xBu,
               (__int64)&WPP_09d27fcee5f336e07639b62dd161c6bd_Traceguids);
  }
  return result;
}
