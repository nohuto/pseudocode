/*
 * XREFs of ?s_SetupMonitorsForReconciliation@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180032590
 * Callers:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CImmersiveMonitorManager::s_SetupMonitorsForReconciliation(
        ImmersiveMonitorInfo *pMonitorInfo,
        void *__formal)
{
  bool v2; // zf

  v2 = !pMonitorInfo->_fConnected;
  *(_QWORD *)&pMonitorInfo->_mntNotify = 0LL;
  pMonitorInfo->_fReconciled = v2;
  return 1LL;
}
