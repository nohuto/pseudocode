/*
 * XREFs of ??1CGITRegistrationList@@QEAA@XZ @ 0x180188D50
 * Callers:
 *     _CRudeWindowManager::CRudeWindowManager_::_1_::dtor$1 @ 0x18013D107 (_CRudeWindowManager--CRudeWindowManager_--_1_--dtor$1.c)
 *     _CImmersiveMonitorManager::CImmersiveMonitorManager_::_1_::dtor$5 @ 0x18013E180 (_CImmersiveMonitorManager--CImmersiveMonitorManager_--_1_--dtor$5.c)
 *     _VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_::VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications__::_1_::dtor$3 @ 0x18013E738 (_VirtualDesktopNotificationForwarderHelper_CVirtualDesktopNotifications_--VirtualDe_ea_18013E738.c)
 *     _FullScreenPositioner::FullScreenPositioner_::_1_::dtor$7 @ 0x18013FC45 (_FullScreenPositioner--FullScreenPositioner_--_1_--dtor$7.c)
 *     _CImmersiveMonitorNotificationServiceProxy::CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$1 @ 0x18014076E (_CImmersiveMonitorNotificationServiceProxy--CImmersiveMonitorNotificationServicePro_ea_18014076E.c)
 *     _CImmersiveMonitorManager::_CImmersiveMonitorManager_::_1_::dtor$5 @ 0x18030F788 (_CImmersiveMonitorManager--_CImmersiveMonitorManager_--_1_--dtor$5.c)
 *     _CImmersiveMonitorNotificationServiceProxy::_CImmersiveMonitorNotificationServiceProxy_::_1_::dtor$1 @ 0x180311767 (_CImmersiveMonitorNotificationServiceProxy--_CImmersiveMonitorNotificationServicePr_ea_180311767.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CGITRegistrationList::~CGITRegistrationList(CGITRegistrationList *this)
{
  unsigned __int64 i; // rdi

  if ( this->_rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->_rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_rgspCallbacks._parray[i]);
    CoTaskMemFree(this->_rgspCallbacks._parray);
    this->_rgspCallbacks._parray = 0LL;
  }
  this->_rgspCallbacks._celem = 0LL;
  this->_rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)this);
}
