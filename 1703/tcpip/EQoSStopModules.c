/*
 * XREFs of EQoSStopModules @ 0x1C02076A4
 * Callers:
 *     InetStopInspectModule @ 0x1C01172B0 (InetStopInspectModule.c)
 * Callees:
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C01515BC (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C0207774 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C0207BFC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C0207C2C (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C0207FF0 (EQoSHkeClientTerminate.c)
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
  {
    ExFreePoolWithTag(EQoSpNmrBindingContext, 0x79535145u);
    EQoSpNmrBindingContext = 0LL;
  }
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
