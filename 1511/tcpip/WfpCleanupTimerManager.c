/*
 * XREFs of WfpCleanupTimerManager @ 0x1C014DC50
 * Callers:
 *     IdpMainShutdown @ 0x1C01E7AA0 (IdpMainShutdown.c)
 *     IPSecUnInitAllModules @ 0x1C01F1588 (IPSecUnInitAllModules.c)
 * Callees:
 *     WfpSysTimerModuleShutdown @ 0x1C014DF30 (WfpSysTimerModuleShutdown.c)
 */

void __fastcall WfpCleanupTimerManager(__int64 a1)
{
  if ( *(_DWORD *)(a1 + 8) )
  {
    *(_DWORD *)(a1 + 8) = 0;
    WfpSysTimerModuleShutdown(a1 + 64);
    NdisFreeRWLock(*(PNDIS_RW_LOCK_EX *)a1);
    *(_QWORD *)a1 = 0LL;
  }
}
