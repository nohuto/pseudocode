/*
 * XREFs of EQoSStartPacerClient @ 0x1C0246270
 * Callers:
 *     EQoSStartModules @ 0x1C0246080 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00BC240 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  EQoSPacerContext.ClientRegistrationInstance.Number = 0;
  qword_1C01F3438 = 0LL;
  qword_1C01F3430 = (__int64)&EQoSPacerClientDispatch;
  EQoSPacerContext.ClientAttachProvider = (PNPI_CLIENT_ATTACH_PROVIDER_FN)EQoSAttachQoSProvider;
  EQoSPacerContext.ClientCleanupBindingContext = (PNPI_CLIENT_CLEANUP_BINDING_CONTEXT_FN)EQoSCleanupBindingContext;
  EQoSPacerContext.ClientDetachProvider = (PNPI_CLIENT_DETACH_PROVIDER_FN)EQoSDetachQoSProvider;
  EQoSPacerContext.ClientRegistrationInstance.ModuleId = (PNPI_MODULEID)&NPI_MS_EQOS_MODULEID;
  EQoSPacerContext.ClientRegistrationInstance.NpiId = (PNPIID)&NPI_QOS_INTERFACE_ID;
  dword_1C01F3440 = 1;
  KeInitializeSpinLock(&qword_1C01F3448);
  dword_1C01F3450 = 0;
  return NmrRegisterClient(&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
