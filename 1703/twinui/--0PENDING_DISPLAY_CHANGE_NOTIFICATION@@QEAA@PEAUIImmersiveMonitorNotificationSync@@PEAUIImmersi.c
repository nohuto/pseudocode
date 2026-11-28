/*
 * XREFs of ??0PENDING_DISPLAY_CHANGE_NOTIFICATION@@QEAA@PEAUIImmersiveMonitorNotificationSync@@PEAUIImmersiveMonitor@@W4MONITOR_NOTIFICATION_TYPE@@W4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@K@Z @ 0x18003E1D0
 * Callers:
 *     s_SendEventsToListeners @ 0x180033C90 (s_SendEventsToListeners.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall PENDING_DISPLAY_CHANGE_NOTIFICATION::PENDING_DISPLAY_CHANGE_NOTIFICATION(
        PENDING_DISPLAY_CHANGE_NOTIFICATION *this,
        IImmersiveMonitorNotificationSync *pListener,
        IImmersiveMonitor *pMonitor,
        MONITOR_NOTIFICATION_TYPE type,
        IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS changeFlags,
        unsigned int ulMonitorIdentity)
{
  this->_spListener.ptr_ = pListener;
  if ( pListener )
    pListener->AddRef(pListener);
  this->_spEdgeUiDeviceManager.ptr_ = 0LL;
  this->_spProjectionManager.ptr_ = 0LL;
  this->_spMonitor.ptr_ = pMonitor;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spMonitor);
  this->_changeFlags = changeFlags;
  this->_ulMonitorIdentity = ulMonitorIdentity;
  this->_type = type;
}
