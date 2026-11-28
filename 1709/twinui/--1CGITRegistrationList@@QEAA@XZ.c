/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x18016010C
 * Callers:
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$5 @ 0x180110350 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$5.c)
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications__::_1_::dtor$3 @ 0x180110C2C (_VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_--VirtualDe_ea_180110C2C.c)
 *     _FullScreenPositioner::FullScreenPositioner_::_1_::dtor$7 @ 0x18011186E (_FullScreenPositioner--FullScreenPositioner_--_1_--dtor$7.c)
 *     _CRudeWindowManager::CRudeWindowManager_::_1_::dtor$1 @ 0x1801120AE (_CRudeWindowManager--CRudeWindowManager_--_1_--dtor$1.c)
 *     _CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$1 @ 0x1801148A5 (_CImmersiveMonitorNotificationServiceProxy--CImmersiveMonitorNotificationServicePro_ea_1801148A5.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$5 @ 0x1802E27CC (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$5.c)
 *     _CImmersiveMonitorNotificationServiceProxy::_CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$1 @ 0x1802E468C (_CImmersiveMonitorNotificationServiceProxy--_CImmersiveMonitorNotificationServicePr_ea_1802E468C.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 i; // rdi

  if ( this->_rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease(&this->_rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_rgspCallbacks._parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
