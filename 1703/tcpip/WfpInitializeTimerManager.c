/*
 * XREFs of WfpInitializeTimerManager @ 0x1C009BCDC
 * Callers:
 *     IPSecInitAllModules @ 0x1C0210C50 (IPSecInitAllModules.c)
 *     IdpMainInit @ 0x1C02320DC (IdpMainInit.c)
 * Callees:
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpSysTimerModuleInit @ 0x1C009BD50 (WfpSysTimerModuleInit.c)
 *     WfpCreateFastRWLock @ 0x1C009C0BC (WfpCreateFastRWLock.c)
 *     memset @ 0x1C00C1640 (memset.c)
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
