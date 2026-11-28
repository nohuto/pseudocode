/*
 * XREFs of ?s_SendEventsToMonitorConnectedObjects@CImmersiveMonitorManager@@CAHPEAUImmersiveMonitorInfo@@PEAX@Z @ 0x1800327E0
 * Callers:
 *     DPA_EnumCallback @ 0x180032390 (DPA_EnumCallback.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::s_SendEventsToMonitorConnectedObjects(
        ImmersiveMonitorInfo *pMonitorInfo,
        unsigned int *pSendEventData)
{
  if ( pMonitorInfo->_mntNotify )
    pMonitorInfo->_spMonitor.ptr_->SendNotificationToConnectedObjectsNoLock(
      pMonitorInfo->_spMonitor.ptr_,
      (DisplayChangeSource)pSendEventData[2]);
  return 1LL;
}
