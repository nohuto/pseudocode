/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180011A28
 * Callers:
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1800117A8 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ @ 0x180029DD4 (-ListenerThreadProc@CETWConsumer@Diagnostics@Microsoft@@AEAAKXZ.c)
 *     ?InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTraceProperties@23@@Z @ 0x18002A108 (-InitializeEventTraceProperties@CETWConsumer@Diagnostics@Microsoft@@AEAAXAEAULoggerEventTracePro.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x180047758 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z @ 0x1800478DC (-TryGetValueInternal@SemaphoreValue@details_abi@wil@@CAJPEBG_NPEA_KPEA_N@Z.c)
 *     ?ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z @ 0x18008B7F0 (-ProcessHeapStringDup@XblAuthConfig@@CAJPEAPEAGPEBG@Z.c)
 *     ?InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMATION@@@Z @ 0x1800A9690 (-InitializeReportInformation@CWERLoggerBase@Diagnostics@Microsoft@@AEAAXAEAU_WER_REPORT_INFORMAT.c)
 *     ?PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV?$vector@UTriggerInfo@@V?$allocator@UTriggerInfo@@@std@@@std@@@Z @ 0x1800C4408 (-PopulateTriggerInfo@CInFlightScenario@Diagnostics@Microsoft@@QEAAXAEAV-$vector@UTriggerInfo@@V-.c)
 *     ?Append@CString@@QEAAJPEBG@Z @ 0x1801074A8 (-Append@CString@@QEAAJPEBG@Z.c)
 *     ??$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Microsoft@@AEAAJPEBDKAEAV?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@1@@Z @ 0x18014298C (--$LoadProvider@VCFakeSRWLock@DelayLoad@Performance@@@CEventSourceHandler@Performance@Windows@Mi.c)
 * Callees:
 *     StringCopyWorkerW @ 0x180011A68 (StringCopyWorkerW.c)
 */

__int64 __fastcall StringCchCopyW(unsigned __int16 *a1, size_t a2, size_t *a3)
{
  int v3; // r9d
  size_t v5; // [rsp+20h] [rbp-18h]

  v3 = 0;
  if ( a2 - 1 > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    return (unsigned int)StringCopyWorkerW(a1, a2, a3, (STRSAFE_PCNZWCH)a3, v5);
  }
  return (unsigned int)v3;
}
