/*
 * XREFs of ?DelayInitialize@VirtualDesktopGestureHandler@@UEAAJPEAUISwitchThumbnailDeviceManager@@PEAUIApplicationViewCollection@@PEAUIImmersiveSettingsCache@@PEAUIImmersiveMonitorManager@@@Z @ 0x180077CA0
 * Callers:
 *     ?SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x180078EF0 (-SubscribeToServices@CVirtualDesktopComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 */

__int64 __fastcall VirtualDesktopGestureHandler::DelayInitialize(
        VirtualDesktopGestureHandler *this,
        IAppLayoutItem *thumbnailDeviceManager,
        ITabletModeViewManager *appViewCollection,
        IAppLayoutItem *settingsCache,
        ITabletModeViewManager *monitorManager)
{
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_desktopManager,
    thumbnailDeviceManager);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->m_thumbnailDeviceManager,
    appViewCollection);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_appViewCollection,
    settingsCache);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->m_settingsCache,
    monitorManager);
  return 0LL;
}
