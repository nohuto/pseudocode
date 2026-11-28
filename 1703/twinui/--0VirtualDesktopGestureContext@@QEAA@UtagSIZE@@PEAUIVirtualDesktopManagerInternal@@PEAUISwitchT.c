/*
 * XREFs of ??0VirtualDesktopGestureContext@@QEAA@UtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@Z @ 0x18048923C
 * Callers:
 *     ??$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInternal@@PEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@wil@@YA?AV?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@AEAUtagSIZE@@$$QEAPEAUIVirtualDesktopManagerInternal@@$$QEAPEAUISwitchThumbnailDeviceManager@@$$QEAPEAUIApplicationViewCollection@@$$QEAPEAUIImmersiveSettingsCache@@$$QEAPEAUIImmersiveMonitorManager@@@Z @ 0x18048913C (--$make_unique_nothrow@VVirtualDesktopGestureContext@@AEAUtagSIZE@@PEAUIVirtualDesktopManagerInt.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180034128 (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 */

void __fastcall VirtualDesktopGestureContext::VirtualDesktopGestureContext(
        VirtualDesktopGestureContext *this,
        tagSIZE touchpadSizeHimetric,
        IVirtualDesktopManagerInternal *desktopManager,
        ISwitchThumbnailDeviceManager *thumbnailDeviceManager,
        IApplicationViewCollection *appViewCollection,
        IImmersiveSettingsCache *settingsCache,
        IImmersiveMonitorManager *monitorManager)
{
  this->m_desktopManager.ptr_ = desktopManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)this);
  this->m_thumbnailDeviceManager.ptr_ = thumbnailDeviceManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_thumbnailDeviceManager);
  this->m_appViewCollection.ptr_ = appViewCollection;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appViewCollection);
  this->m_thumbnailFactory.ptr_ = 0LL;
  this->m_monitorManager.ptr_ = monitorManager;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_monitorManager);
  this->m_settingsCache.ptr_ = settingsCache;
  Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_settingsCache);
  this->m_touchpadSizeHimetric = (Geometry::CSize)touchpadSizeHimetric;
  *(_QWORD *)&this->m_xOffset = 0LL;
  *(_WORD *)&this->m_globalTaskbar = 0;
  this->m_reverseScrollDirection = 0;
  this->m_windows._parray = 0LL;
  this->m_windows._celem = 0LL;
  this->m_windows._parrayT = 0LL;
  this->m_windows._celemCapacity = 0LL;
  this->m_currentVelocitySampleIndex = 0;
  this->m_currentVelocitySampleStartTime = GetTickCount64();
}
