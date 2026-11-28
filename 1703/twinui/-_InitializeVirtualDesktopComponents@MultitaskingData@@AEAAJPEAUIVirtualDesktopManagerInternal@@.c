/*
 * XREFs of ?_InitializeVirtualDesktopComponents@MultitaskingData@@AEAAJPEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@@Z @ 0x1800F15C8
 * Callers:
 *     ?RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationViewVisibilityDebouncedNotificationService@@PEAUIVirtualDesktopThumbnailWindowFilter@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopPinnedApps@@PEAUIVirtualDesktopNotificationService@@PEAUIImmersiveSettingsCache@@PEAUISnapServiceProvider@@PEAUIApplicationViewIconLoader@@@Z @ 0x1800F167C (-RuntimeClassInitialize@MultitaskingData@@QEAAJPEAUIApplicationViewCollection@@PEAUIApplicationV.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopNotificationService@@@Z @ 0x180076DF0 (--4-$ComPtr@UIVirtualDesktopNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop.c)
 *     ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z @ 0x18007767C (--4-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApp.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180079EE4 (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F0BE8 (-VirtualDesktopItemFactory_CreateInstance@@YAJPEAUIVirtualDesktopManagerInternal@@AEBU_GUID@@PEA.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F0D68 (-InternalRelease@-$ComPtr@UIVirtualDesktopItemFactory@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDesktopManagerInternal@@PEAUIVirtualDesktopNotificationService@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F1924 (-VirtualDesktopItemCollection_CreateInstance@@YAJPEAUIVirtualDesktopItemFactory@@PEAUIVirtualDes.c)
 *     ?InternalRelease@?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1800F19F8 (-InternalRelease@-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall MultitaskingData::_InitializeVirtualDesktopComponents(
        MultitaskingData *this,
        IVirtualDesktopManagerInternal *pVirtualDesktopManager,
        IAppLayoutItem *pVirtualDesktopPinnedApps,
        IAppLayoutItem *pVirtualDesktopNotifications)
{
  const _GUID *v8; // rdx
  HRESULT Instance; // eax
  unsigned int v10; // ebx
  const _GUID *v11; // r9
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory> spVirtualDesktopItemFactory; // [rsp+40h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    &this->_spVirtualDesktopManager,
    pVirtualDesktopManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=(
    &this->_spVirtualDesktopPinnedApps,
    pVirtualDesktopPinnedApps);
  Microsoft::WRL::ComPtr<IVirtualDesktopNotificationService>::operator=(
    &this->_spVirtualDesktopNotifications,
    pVirtualDesktopNotifications);
  spVirtualDesktopItemFactory.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&spVirtualDesktopItemFactory);
  Instance = VirtualDesktopItemFactory_CreateInstance(
               pVirtualDesktopManager,
               v8,
               (VirtualDesktopItemFactory **)&spVirtualDesktopItemFactory);
  v10 = Instance;
  if ( Instance < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x61u,
      "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
      Instance);
  }
  else
  {
    Microsoft::WRL::ComPtr<IObservableObjectArray>::InternalRelease(&this->_spVirtualDesktopItemCollection);
    v12 = VirtualDesktopItemCollection_CreateInstance(
            spVirtualDesktopItemFactory.ptr_,
            pVirtualDesktopManager,
            (IVirtualDesktopNotificationService *)pVirtualDesktopNotifications,
            v11,
            (void **)&this->_spVirtualDesktopItemCollection.ptr_);
    v10 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x62u,
        "shell\\twinui\\multitaskingview\\lib\\multitaskingdata.cpp",
        v12);
  }
  Microsoft::WRL::ComPtr<IVirtualDesktopItemFactory>::InternalRelease(&spVirtualDesktopItemFactory);
  return v10;
}
