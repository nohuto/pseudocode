/*
 * XREFs of WfpInitializeTimerManager @ 0x1C009DD2C
 * Callers:
 *     IPSecInitAllModules @ 0x1C01FAD44 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C021E03C (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     WfpSysTimerModuleInit @ 0x1C009DD98 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C009E6FC (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall WfpInitializeTimerManager(__int64 a1, PNDIS_RW_LOCK_EX *a2)
{
  __int64 FastRWLock; // rdi

  memset(a2, 0, 0x100uLL);
  FastRWLock = WfpCreateFastRWLock(a2);
  if ( FastRWLock || (*((_DWORD *)a2 + 2) = 1, (FastRWLock = WfpSysTimerModuleInit(a1, a2 + 8)) != 0) )
  {
    NdisFreeRWLock(*a2);
    *a2 = 0LL;
    *((_DWORD *)a2 + 2) = 0;
    if ( FastRWLock )
      WfpReportError(FastRWLock, (int)"WfpInitializeTimerManager");
  }
  return FastRWLock;
}
