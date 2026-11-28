/*
 * XREFs of ??0CSplashScreenUIController@@QEAA@PEAUHWND__@@W4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180446C64
 * Callers:
 *     ??$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCSplashScreenUIController@@@12@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@@Z @ 0x180446738 (--$Make@VCSplashScreenUIController@@AEAPEAUHWND__@@AEAW4SPLASHSCREEN_IMAGE_TYPE@@AEAV-$shared_pt.c)
 * Callees:
 *     ??_L@YAXPEAX_K1P6AX0@Z2@Z @ 0x180120DFC (--_L@YAXPEAX_K1P6AX0@Z2@Z.c)
 *     IsComCtl32Present @ 0x180124B58 (IsComCtl32Present.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall CSplashScreenUIController::CSplashScreenUIController(
        CSplashScreenUIController *this,
        HWND__ *hwndHost,
        SPLASHSCREEN_IMAGE_TYPE imageType,
        std::shared_ptr<SplashScreen::CSplashScreenConfiguration> *spConfiguration)
{
  DUI_RESOURCE_MANAGER_INIT_FLAGS v8; // r8d

  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::ISplashScreenUI::IUnknown::__vftable = (CSplashScreenUIController_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ISplashScreenUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>::IDuiElementProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->CSTARequiringThreadRefTaker::__vftable = (CSTARequiringThreadRefTaker_vtbl *)CThreadRefTaker::`vftable';
  SHGetThreadRef(&this->_punkThreadRef);
  v8 = IsComCtl32Present() == 0 ? DRMIF_NO_COMCTL : DRMIF_DEFAULT;
  this->_hrInitDUI = -2147024875;
  this->_nThreadMode = 2;
  this->_flags = v8;
  this->_hrInitDUI = CDUIResourceManager::InitThread(&g_resmgrSplashScreenDUI, 2u, v8);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::ISplashScreenUI::IUnknown::__vftable = (CSplashScreenUIController_vtbl *)CSplashScreenUIController::`vftable'{for `ISplashScreenUI'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ISplashScreenUI,IDuiElementProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ISplashScreenUI,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil> >,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>::IDuiElementProvider::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>_vtbl *)CSplashScreenUIController::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IDuiElementProvider,Microsoft::WRL::Details::Nil>,1,0>'};
  this->CSTARequiringThreadRefTaker::__vftable = (CSTARequiringThreadRefTaker_vtbl *)CSplashScreenUIController::`vftable';
  this->_hwndHost = hwndHost;
  this->_imageType = imageType;
  this->_imageTypeShown = SSIT_INVALID;
  `eh vector constructor iterator'(
    this->_spBitmaps,
    8uLL,
    4uLL,
    (void (__fastcall *)(void *))Microsoft::WRL::WeakRef::WeakRef,
    (void (__fastcall *)(void *))Microsoft::WRL::ComPtr<IComponentUIEventHandler>::~ComPtr<IComponentUIEventHandler>);
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
    &this->_spConfiguration,
    spConfiguration);
  this->_dwTaskPoolContext = _InterlockedIncrement((volatile signed __int32 *)&Windows::Internal::ComTaskPool::s_dwUniqueCallingContext);
  *(_DWORD *)this->_fLoadingImages = 0;
}
