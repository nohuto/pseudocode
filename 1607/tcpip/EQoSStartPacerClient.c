/*
 * XREFs of EQoSStartPacerClient @ 0x1C021D80C
 * Callers:
 *     EQoSStartModules @ 0x1C021D638 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00C6080 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  dword_1C01CC438 = 0;
  qword_1C01CC458 = 0LL;
  qword_1C01CC450 = (__int64)&EQoSPacerClientDispatch;
  qword_1C01CC408 = (__int64)EQoSAttachQoSProvider;
  qword_1C01CC418 = (__int64)EQoSCleanupBindingContext;
  qword_1C01CC410 = (__int64)EQoSDetachQoSProvider;
  qword_1C01CC430 = (__int64)&NPI_MS_EQOS_MODULEID;
  qword_1C01CC428 = (__int64)&NPI_QOS_INTERFACE_ID;
  dword_1C01CC460 = 1;
  KeInitializeSpinLock(&qword_1C01CC468);
  dword_1C01CC470 = 0;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
