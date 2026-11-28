/*
 * XREFs of FlCleanup @ 0x1C020E61C
 * Callers:
 *     DriverEntry @ 0x1C023286C (DriverEntry.c)
 *     FlStartup @ 0x1C0232A54 (FlStartup.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     WPP_SF_ @ 0x1C01169E4 (WPP_SF_.c)
 *     FlpDereferenceDriver @ 0x1C018DDF0 (FlpDereferenceDriver.c)
 */

__int64 FlCleanup()
{
  unsigned int v0; // ebx
  void (**v1)(void); // rdi
  unsigned int v2; // ebx
  void (**v3)(void); // rdi
  __int64 result; // rax

  KeInitializeEvent(&FlpAllowUnloadEvent, NotificationEvent, 0);
  FlpDereferenceDriver();
  RtlInvokeStopRoutines(&FlStartStopRoutines, 8LL, &FlStartedModules);
  v0 = 0;
  v1 = (void (**)(void))FlWaitRoutines;
  do
  {
    (*v1)();
    ++v0;
    ++v1;
  }
  while ( v0 < 7 );
  KeWaitForSingleObject(&FlpAllowUnloadEvent, UserRequest, 0, 0, 0LL);
  v2 = 0;
  v3 = (void (**)(void))FlCleanupRoutines;
  do
  {
    (*v3)();
    ++v2;
    ++v3;
  }
  while ( v2 < 7 );
  if ( FlGlobalPerProcessorStatistics )
    ExFreePoolWithTag(FlGlobalPerProcessorStatistics, 0);
  result = (__int64)&WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u )
  {
    result = *((unsigned int *)WPP_GLOBAL_Control + 11);
    if ( (result & 0x20) != 0 )
      return WPP_SF_(
               *((_QWORD *)WPP_GLOBAL_Control + 3),
               0xBu,
               (__int64)&WPP_90af96edb91a33f125063ee7d8b6e402_Traceguids);
  }
  return result;
}
