/*
 * XREFs of EQoSStopModules @ 0x1C01E0FBC
 * Callers:
 *     InetStopInspectModule @ 0x1C0114390 (InetStopInspectModule.c)
 * Callees:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C0147BC8 (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C01E1080 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C01E14EC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C01E1518 (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C01E18A8 (EQoSHkeClientTerminate.c)
 */

ULONG EQoSStopModules()
{
  struct _KEVENT Event; // [rsp+30h] [rbp-28h] BYREF

  if ( EQoSpExtensionRegistration )
  {
    ExUnregisterExtension();
    EQoSpExtensionRegistration = 0LL;
  }
  if ( EQoSpNmrBindingContext )
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
  PcwUnregister(PolicyCounterSet);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  EQoSpNotificationWorkItemShutdownEvent = &Event;
  if ( _InterlockedDecrement(&EQoSpNotificationWorkItemReference) == 1 )
    KeSetEvent(&Event, 0, 0);
  KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  EQoSStopUnifiedProvider();
  EQoSCleanupPolicyTablesOnModuleStop();
  EQoSHkeClientTerminate();
  EQoSStopPacerClient();
  EQoSCleanupPolicyGlobals();
  return McGenEventUnregister(&Microsoft_Windows_EQoSHandle);
}
