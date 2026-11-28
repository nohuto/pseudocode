/*
 * XREFs of EQoSStartPacerClient @ 0x1C020D45C
 * Callers:
 *     EQoSStartModules @ 0x1C020D288 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00BD300 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  dword_1C01BB1B8 = 0;
  qword_1C01BB1D8 = 0LL;
  qword_1C01BB1D0 = (__int64)&EQoSPacerClientDispatch;
  qword_1C01BB188 = (__int64)EQoSAttachQoSProvider;
  qword_1C01BB198 = (__int64)EQoSCleanupBindingContext;
  qword_1C01BB190 = (__int64)EQoSDetachQoSProvider;
  qword_1C01BB1B0 = (__int64)&NPI_MS_EQOS_MODULEID;
  qword_1C01BB1A8 = (__int64)&NPI_QOS_INTERFACE_ID;
  dword_1C01BB1E0 = 1;
  KeInitializeSpinLock(&qword_1C01BB1E8);
  dword_1C01BB1F0 = 0;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
