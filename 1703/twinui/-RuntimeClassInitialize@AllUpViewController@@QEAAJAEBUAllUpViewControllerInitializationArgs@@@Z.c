/*
 * XREFs of ?RuntimeClassInitialize@AllUpViewController@@QEAAJAEBUAllUpViewControllerInitializationArgs@@@Z @ 0x180323B54
 * Callers:
 *     ??$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewController@@$$QEAUAllUpViewControllerInitializationArgs@@@Z @ 0x1803220B4 (--$MakeAndInitialize@VAllUpViewController@@V1@UAllUpViewControllerInitializationArgs@@@Details@W.c)
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x18000CD9C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApps@@@Z @ 0x18007767C (--4-$ComPtr@UIVirtualDesktopPinnedApps@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopPinnedApp.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180079EE4 (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z @ 0x1800B4CA8 (-SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z.c)
 *     ??4?$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z @ 0x1800D338C (--4-$ComPtr@UIServiceProvider@@@WRL@Microsoft@@QEAAAEAV012@PEAUIServiceProvider@@@Z.c)
 *     ??4?$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z @ 0x1800F1A6C (--4-$ComPtr@UIObservableObjectArray@@@WRL@Microsoft@@QEAAAEAV012@PEAUIObservableObjectArray@@@Z.c)
 *     ??4?$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakReference@@@Z @ 0x1800F53B0 (--4-$ComPtr@UIWeakReference@WeakReference@@@WRL@Microsoft@@QEAAAEAV012@PEAUIWeakReference@WeakRe.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewController::RuntimeClassInitialize(
        AllUpViewController *this,
        const AllUpViewControllerInitializationArgs *args)
{
  IAppLayoutCache *layoutCache; // rdi
  Microsoft::WRL::ComPtr<ITaskService> fHoverSelectDesktops; // [rsp+40h] [rbp+8h] BYREF

  if ( AllUpViewController::s_hoverSelectDesktops == TRIBIT_UNDEFINED )
  {
    if ( (int)SHRegGetBOOLWithREGSAM(
                HKEY_CURRENT_USER,
                L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer",
                L"HoverSelectDesktops",
                0,
                (int *)&fHoverSelectDesktops) < 0 )
      AllUpViewController::s_hoverSelectDesktops = TRIBIT_TRUE;
    else
      AllUpViewController::s_hoverSelectDesktops = 2 - (LODWORD(fHoverSelectDesktops.ptr_) != 0);
  }
  Microsoft::WRL::ComPtr<WeakReference::IWeakReference>::operator=(&this->_spHost, args->host);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spViewSwitcher,
    (IAppLayoutItem *)args->viewSwitcher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spAppCrusher,
    (ITabletModeViewManager *)args->appCrusher);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    &this->_spTabletModeViewManager,
    args->tabletModeViewManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    &this->m_virtualDesktopManager,
    args->virtualDesktopManager);
  Microsoft::WRL::ComPtr<IVirtualDesktopPinnedApps>::operator=(
    &this->m_virtualDesktopPinnedApps,
    (IAppLayoutItem *)args->virtualDesktopPinnedApps);
  Microsoft::WRL::ComPtr<IObservableObjectArray>::operator=(
    &this->m_virtualDesktopItemCollection,
    (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ObservableObjectArray,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<ISwitchItemCollection,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)args->virtualDesktopItemCollection);
  Microsoft::WRL::ComPtr<IServiceProvider>::operator=(
    (Microsoft::WRL::ComPtr<IDCompositionDevice> *)&this->m_MTVManagerInternal,
    (IDCompositionDevice *)args->mtvViewManagerInternal);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->m_snapService,
    (IAppLayoutItem *)args->snapServiceProvider);
  layoutCache = args->layoutCache;
  if ( this->m_layoutCache.ptr_ != layoutCache )
  {
    if ( layoutCache )
      layoutCache->AddRef(layoutCache);
    fHoverSelectDesktops.ptr_ = (ITaskService *)this->m_layoutCache.ptr_;
    this->m_layoutCache.ptr_ = layoutCache;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&fHoverSelectDesktops);
  }
  return 0LL;
}
