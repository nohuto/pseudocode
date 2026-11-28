/*
 * XREFs of ?RuntimeClassInitialize@EnterpriseChromeManager@@QEAAJPEAUIApplicationViewCollection@@PEAUIImmersiveApplicationNotificationService@@@Z @ 0x1802567AC
 * Callers:
 *     ??$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Details@WRL@Microsoft@@YAJPEAPEAVEnterpriseChromeManager@@AEAPEAUIApplicationViewCollection@@AEAPEAUIImmersiveApplicationNotificationService@@@Z @ 0x180255AF8 (--$MakeAndInitialize@VEnterpriseChromeManager@@V1@AEAPEAUIApplicationViewCollection@@AEAPEAUIImm.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ @ 0x18003E7A0 (-InitApartmentId@CObjectWithThreadUseDetection@@QEAAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationViewVisibilityDebouncedNotificationService@@@Z @ 0x180077384 (--4-$ComPtr@UIApplicationViewVisibilityDebouncedNotificationService@@@WRL@Microsoft@@QEAAAEAV012.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180255BD8 (--$Register@UIApplicationViewCollection@@P81@EAAJPEAUIApplicationViewChangeListener_ea_180255BD8.c)
 *     ??$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@SmartCookie@@QEAAJPEAUIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotification@@PEAK@ZP81@EAAJK@ZPEAVEnterpriseChromeManager@@@Z @ 0x180255CDC (--$Register@UIImmersiveApplicationNotificationService@@P81@EAAJPEAUIImmersiveApplicationNotifica.c)
 *     ?Destroy@EnterpriseChromeManager@@UEAAJXZ @ 0x1802561E0 (-Destroy@EnterpriseChromeManager@@UEAAJXZ.c)
 *     ?EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ @ 0x180256348 (-EnsureEventHooks@EnterpriseChromeManager@@AEAAJXZ.c)
 *     ?BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x180256EE0 (-BadgeWindow_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow@@AEBU_GUID@@PEAPEAX@Z @ 0x18025923C (-BadgeWindowController_CreateInstance@@YAJPEAUIEnterpriseChromeManagerInternal@@PEAUIBadgeWindow.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall EnterpriseChromeManager::RuntimeClassInitialize(
        EnterpriseChromeManager *this,
        ITabletModeViewManager *viewCollection,
        IObservableObjectArrayChanged *notificationService)
{
  HRESULT inited; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  HRESULT (__fastcall *v9)(IApplicationViewCollection *, IApplicationViewChangeListener *, unsigned int *); // r8
  IApplicationViewCollection *v10; // r9
  HRESULT (__fastcall *v11)(IImmersiveApplicationNotificationService *, IImmersiveApplicationNotification *, unsigned int *); // r8
  IImmersiveApplicationNotificationService *v12; // r9
  Microsoft::WRL::ComPtr<IBadgeWindow> *p_m_badgeWindow; // rsi
  const _GUID *v14; // rcx
  Microsoft::WRL::ComPtr<IBadgeWindowController> *p_m_badgeController; // r15
  HRESULT v16; // eax
  unsigned int v17; // edx
  wil::details::ScopeExitFn<<lambda_70f1cbe16e854206e27f0f0de969e548> > cleanup; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+28h]
  Microsoft::WRL::ComPtr<IApplicationView> viewInFocus; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IBadgeWindowInteractionHandler> interactionHandler; // [rsp+98h] [rbp+48h] BYREF

  viewInFocus.ptr_ = (IApplicationView *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&cleanup,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&viewInFocus);
  inited = CObjectWithThreadUseDetection::InitApartmentId(&this->CObjectWithThreadUseDetection);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 77;
LABEL_11:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
      inited);
    goto LABEL_21;
  }
  this->m_eventHooks[0] = 0LL;
  this->m_eventHooks[1] = 0LL;
  this->m_eventHooks[2] = 0LL;
  g_enterpriseChromeManager = this;
  Microsoft::WRL::ComPtr<IApplicationViewVisibilityDebouncedNotificationService>::operator=(
    (Microsoft::WRL::ComPtr<ITabletModeViewManager> *)&this->m_viewCollection,
    viewCollection);
  inited = SmartCookie::Register<IApplicationViewCollection,long (IApplicationViewCollection::*)(IApplicationViewChangeListener *,unsigned long *),long (IApplicationViewCollection::*)(unsigned long),EnterpriseChromeManager *>(
             &this->m_applicationViewCookie,
             (IApplicationViewCollection *)viewCollection,
             v9,
             v10);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 87;
    goto LABEL_11;
  }
  inited = SmartCookie::Register<IImmersiveApplicationNotificationService,long (IImmersiveApplicationNotificationService::*)(IImmersiveApplicationNotification *,unsigned long *),long (IImmersiveApplicationNotificationService::*)(unsigned long),EnterpriseChromeManager *>(
             &this->m_immersiveAppNotificationCookie,
             notificationService,
             v11,
             v12,
             this);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 93;
    goto LABEL_11;
  }
  p_m_badgeWindow = &this->m_badgeWindow;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_badgeWindow);
  inited = BadgeWindow_CreateInstance(v14, (void **)&this->m_badgeWindow.ptr_);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 95;
    goto LABEL_11;
  }
  p_m_badgeController = &this->m_badgeController;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_badgeController);
  inited = BadgeWindowController_CreateInstance(
             (IEnterpriseChromeManagerInternal *)((unsigned __int64)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > >,1,0> & -(__int64)(this != 0LL)),
             p_m_badgeWindow->ptr_,
             (const _GUID *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEnterpriseChromeManagerInternal,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::Nil> > >,1,0>,
             (void **)&this->m_badgeController.ptr_);
  v7 = inited;
  if ( inited < 0 )
  {
    v8 = 96;
    goto LABEL_11;
  }
  interactionHandler.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&interactionHandler);
  v16 = p_m_badgeController->ptr_->QueryInterface(
          p_m_badgeController->ptr_,
          &GUID_b935835d_0976_4603_ab24_ba179a71642a,
          (void **)&interactionHandler.ptr_);
  v7 = v16;
  if ( v16 >= 0 )
  {
    p_m_badgeWindow->ptr_->SetInteractionHandler(p_m_badgeWindow->ptr_, interactionHandler.ptr_);
    v16 = EnterpriseChromeManager::EnsureEventHooks(this);
    v7 = v16;
    if ( v16 >= 0 )
    {
      viewInFocus.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewInFocus);
      if ( ((int (__fastcall *)(ITabletModeViewManager *, Microsoft::WRL::ComPtr<IApplicationView> *))viewCollection->ShowAppResizeView)(
             viewCollection,
             &viewInFocus) >= 0 )
        p_m_badgeController->ptr_->ViewGainedForeground(p_m_badgeController->ptr_, viewInFocus.ptr_);
      cleanup.m_shouldRun = 0;
      v7 = 0;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&viewInFocus);
      goto LABEL_20;
    }
    v17 = 102;
  }
  else
  {
    v17 = 99;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v17,
    "shell\\twinui\\enterprisechrome\\lib\\enterprisechromemanager.cpp",
    v16);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&interactionHandler);
LABEL_21:
  if ( cleanup.m_shouldRun )
  {
    cleanup.m_shouldRun = 0;
    EnterpriseChromeManager::Destroy(cleanup.m_exitFunctor.__this);
  }
  return v7;
}
