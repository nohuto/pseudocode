/*
 * XREFs of ?s_ReconcileDisconnectedMonitors@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x180032550
 * Callers:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 * Callees:
 *     ?_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z @ 0x18005B7F8 (-_RemoveProxyIfNeeded@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_ReconcileDisconnectedMonitors(
        ImmersiveMonitorInfo *pMonitorInfo,
        CImmersiveMonitorManager *pMonitorManager)
{
  if ( !pMonitorInfo->_fReconciled && pMonitorInfo->_fConnected )
  {
    pMonitorInfo->_fConnected = 0;
    pMonitorInfo->_hMonitor = 0LL;
    pMonitorInfo->_mntNotify |= 2u;
    pMonitorInfo->_displayChangeFlags |= 0x20u;
    pMonitorInfo->_spMonitor.ptr_->DestroyPerMonitorComponents(pMonitorInfo->_spMonitor.ptr_);
  }
  CImmersiveMonitorManager::_RemoveProxyIfNeeded(pMonitorManager, pMonitorInfo);
  return 1LL;
}
