/*
 * XREFs of ?Initialize@CSnapAssistControllerBase@@UEAAJAEBUSnapAssistControllerInitParams@@@Z @ 0x180070AD0
 * Callers:
 *     ?PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ @ 0x180075A50 (-PerformDelayedInitialization@CShellSnapComponent@@UEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x180026B8C (--4-$ComPtr@UIApplicationViewTitlebarConfiguration@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplication.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x18007084C (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     ??4?$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopManagerInternal@@@Z @ 0x180071E1C (--4-$ComPtr@UIVirtualDesktopManagerInternal@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktopMana.c)
 *     ?RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerNotification@@PEAK@Z @ 0x180075360 (-RegisterForAppLayoutChanges@TabletModePositionerManager@@UEAAJPEAUITabletModePositionerManagerN.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1800DD84C (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSnapAssistControllerBase::Initialize(
        CSnapAssistControllerBase *this,
        const SnapAssistControllerInitParams *params)
{
  ITabletModePositionerManager *pTabletModePositionerManager; // rsi
  unsigned int *p_spTabletModeController; // r8
  ITabletModePositionerManagerNotification *v6; // rdx
  IInputTracker *ptr; // rcx
  void (__fastcall *SetTrackedInputTypeForApplication)(IInputTracker *, IApplicationView *, InputTrackerType); // rax
  HRESULT v9; // eax
  unsigned int v10; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IAppLayoutItem> v13; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->gap20,
    (ITabletModeViewManager *)params->pMultitaskingViewServiceProvider);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spMultitaskingViewServiceProvider,
    (IAppLayoutItem *)params->pMonitorManager);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spMonManager,
    (IVirtualDesktopWindowMoveManager *)params->pAppViewCollection);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spAppViewCollection,
    (ITabletModeViewManager *)params->pAppViewEvents);
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->_spAppViewEvents,
    (ITabletModeViewManager *)params->pPriviledgedPositioner);
  Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopManagerInternal> *)&this->_spPriviledgedPositioner,
    params->pVirtualDesktopManager);
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spVirtualDesktopManager,
    (IAppLayoutItem *)params->pSettingsCache);
  Microsoft::WRL::ComPtr<IApplicationViewTitlebarConfiguration>::operator=(
    (Microsoft::WRL::ComPtr<IVirtualDesktopWindowMoveManager> *)&this->_spSettingsCache,
    (IVirtualDesktopWindowMoveManager *)params->pInputTracker);
  pTabletModePositionerManager = params->pTabletModePositionerManager;
  if ( (ITabletModePositionerManager *)this->_spInputTracker.ptr_ != pTabletModePositionerManager )
  {
    v13.ptr_ = (IAppLayoutItem *)params->pTabletModePositionerManager;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v13);
    v13.ptr_ = (IAppLayoutItem *)this->_spInputTracker.ptr_;
    this->_spInputTracker.ptr_ = (IInputTracker *)pTabletModePositionerManager;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v13);
  }
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(
    (Microsoft::WRL::ComPtr<IAppLayoutItem> *)&this->_spTabletModePositionerManager,
    (IAppLayoutItem *)params->pTabletModeController);
  p_spTabletModeController = (unsigned int *)&this->_spTabletModeController;
  v6 = (ITabletModePositionerManagerNotification *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ISnapAssistCallback,ITabletModePositionerManagerNotification> & ((unsigned __int128)-(__int128)(unsigned __int64)&this[-1].m_appLayoutChangeCookie >> 64));
  ptr = this->_spInputTracker.ptr_;
  SetTrackedInputTypeForApplication = ptr->SetTrackedInputTypeForApplication;
  if ( (char *)SetTrackedInputTypeForApplication == (char *)TabletModePositionerManager::RegisterForAppLayoutChanges )
    v9 = TabletModePositionerManager::RegisterForAppLayoutChanges(
           (TabletModePositionerManager *)ptr,
           v6,
           p_spTabletModeController);
  else
    v9 = ((__int64 (__fastcall *)(IInputTracker *, ITabletModePositionerManagerNotification *, unsigned int *))SetTrackedInputTypeForApplication)(
           ptr,
           v6,
           p_spTabletModeController);
  v10 = v9;
  if ( v9 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x59u,
    "shell\\twinui\\snapcomponent\\lib\\snapassistcontroller.cpp",
    v9);
  return v10;
}
