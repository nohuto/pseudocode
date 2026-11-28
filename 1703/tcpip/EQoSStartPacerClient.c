/*
 * XREFs of EQoSStartPacerClient @ 0x1C0232EB4
 * Callers:
 *     EQoSStartModules @ 0x1C0232CC4 (EQoSStartModules.c)
 * Callees:
 *     memset @ 0x1C00C1640 (memset.c)
 */

NTSTATUS EQoSStartPacerClient()
{
  memset(&EQoSPacerContext, 0, 0x78uLL);
  NmrClientHandle = 0LL;
  dword_1C01E14B8 = 0;
  qword_1C01E14D8 = 0LL;
  qword_1C01E14D0 = (__int64)&EQoSPacerClientDispatch;
  qword_1C01E1488 = (__int64)EQoSAttachQoSProvider;
  qword_1C01E1498 = (__int64)EQoSCleanupBindingContext;
  qword_1C01E1490 = (__int64)EQoSDetachQoSProvider;
  qword_1C01E14B0 = (__int64)&NPI_MS_EQOS_MODULEID;
  qword_1C01E14A8 = (__int64)&NPI_QOS_INTERFACE_ID;
  dword_1C01E14E0 = 1;
  KeInitializeSpinLock(&qword_1C01E14E8);
  dword_1C01E14F0 = 0;
  return NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)&EQoSPacerContext, &EQoSPacerContext, &NmrClientHandle);
}
