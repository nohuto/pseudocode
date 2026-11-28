/*
 * XREFs of EQoSStopModules @ 0x1C021A964
 * Callers:
 *     InetStopInspectModule @ 0x1C011D710 (InetStopInspectModule.c)
 * Callees:
 *     McGenEventUnregister @ 0x1C011C1EC (McGenEventUnregister.c)
 *     EQoSCleanupPolicyTablesOnModuleStop @ 0x1C015B73C (EQoSCleanupPolicyTablesOnModuleStop.c)
 *     EQoSCleanupPolicyGlobals @ 0x1C021AA30 (EQoSCleanupPolicyGlobals.c)
 *     EQoSStopUnifiedProvider @ 0x1C021AEBC (EQoSStopUnifiedProvider.c)
 *     EQoSStopPacerClient @ 0x1C021AEEC (EQoSStopPacerClient.c)
 *     EQoSHkeClientTerminate @ 0x1C021B2B0 (EQoSHkeClientTerminate.c)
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
  return McGenEventUnregister(&EQOS_EVENT_PROVIDER_Context);
}
