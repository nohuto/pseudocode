/*
 * XREFs of ?Init@CSplashScreenUIController@@QEAAJ_N@Z @ 0x180447574
 * Callers:
 *     ?_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@W4SPLASHSCREEN_IMAGE_TYPE@@_NPEAPEAUISplashScreenUI@@@Z @ 0x180447A08 (-_CreateSplashScreenUIController@@YAJPEAUHWND__@@AEAV-$shared_ptr@VCSplashScreenConfiguration@Sp.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x1800FBA50 (-IsHighContrast@@YAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x180446528 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___ @ 0x1804468D8 (wil--ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_55e4a70eac7ec79067a576c381433d79___ @ 0x180446AB8 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_55e4a70eac7ec79067a576c381433d79___.c)
 *     ?GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ @ 0x1804A9888 (-GetParserForThread@CDUIResourceManager@@QEBAPEAVDUIXmlParser@DirectUI@@XZ.c)
 *     ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x1804A9990 (-InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::Init(CSplashScreenUIController *this, bool fSetWindowTitle)
{
  int hrInitDUI; // ebx
  DirectUI::DUIXmlParser *ParserForThread; // rax
  CAgileObjectContainer *ptr; // rsi
  unsigned int dwTaskPoolContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v8; // rax
  CAgileObjectContainer *v9; // rcx
  DWORD v10; // eax
  DirectUI::Element *pElement; // r14
  Microsoft::WRL::ComPtr<ITaskService> v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 v14; // [rsp+38h] [rbp-48h]
  CSplashScreenUIController::Init::__l13::<lambda_36d5b32da725862d742a37898a4a9aad> functor; // [rsp+40h] [rbp-40h] BYREF
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> spConfiguration; // [rsp+50h] [rbp-30h] BYREF
  CSplashScreenUIController::Init::__l8::<lambda_55e4a70eac7ec79067a576c381433d79> v17; // [rsp+60h] [rbp-20h] BYREF
  unsigned int crBackground; // [rsp+B0h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<CAgileObjectContainer> spMarshalSplashScreenUI; // [rsp+C0h] [rbp+40h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+C8h] [rbp+48h] BYREF

  v14 = -2LL;
  if ( this->_hrInitDUI == -2147024875 )
    this->_hrInitDUI = CDUIResourceManager::InitThread(
                         &g_resmgrSplashScreenDUI,
                         this->_nThreadMode,
                         (DUI_RESOURCE_MANAGER_INIT_FLAGS)(this->_flags & 2));
  hrInitDUI = this->_hrInitDUI;
  if ( hrInitDUI >= 0 )
  {
    ParserForThread = CDUIResourceManager::GetParserForThread(&g_resmgrSplashScreenDUI);
    hrInitDUI = DirectUI::DUIXmlParser::CreateElement(
                  ParserForThread,
                  L"idImmersiveSplashLayout",
                  0LL,
                  0LL,
                  0LL,
                  &this->_pElement);
    if ( hrInitDUI >= 0 )
    {
      spMarshalSplashScreenUI.ptr_ = 0LL;
      hrInitDUI = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &spMarshalSplashScreenUI.ptr_);
      if ( hrInitDUI < 0 )
      {
        ptr = spMarshalSplashScreenUI.ptr_;
        goto LABEL_23;
      }
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &spConfiguration,
        &this->_spConfiguration);
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &v17.spConfiguration,
        &spConfiguration);
      v17.fSetWindowTitle = fSetWindowTitle;
      ptr = spMarshalSplashScreenUI.ptr_;
      v17.spMarshalSplashScreenUI = spMarshalSplashScreenUI;
      if ( spMarshalSplashScreenUI.ptr_ )
      {
        _InterlockedIncrement(&spMarshalSplashScreenUI.ptr_->_cRef);
        ptr = spMarshalSplashScreenUI.ptr_;
      }
      dwTaskPoolContext = this->_dwTaskPoolContext;
      v8 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_55e4a70eac7ec79067a576c381433d79___(&result, &v17);
      hrInitDUI = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwTaskPoolContext, 0, v8->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
      v9 = v17.spMarshalSplashScreenUI.ptr_;
      if ( v17.spMarshalSplashScreenUI.ptr_ )
      {
        v17.spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(v9);
      }
      if ( v17.spConfiguration._Rep )
        std::_Ref_count_base::_Decref(v17.spConfiguration._Rep);
      if ( (unsigned int)IsHighContrast() )
      {
        v10 = GetSysColor(5) | 0xFF000000;
        crBackground = v10;
      }
      else
      {
        functor.crBackground = &crBackground;
        functor.__this = this;
        if ( (int)wil::ResultFromException__lambda_36d5b32da725862d742a37898a4a9aad___(&functor) < 0 )
          goto LABEL_17;
        v10 = crBackground;
      }
      hrInitDUI = DirectUI::Element::SetBackgroundColor(this->_pElement, v10);
LABEL_17:
      if ( spConfiguration._Rep )
        std::_Ref_count_base::_Decref(spConfiguration._Rep);
      if ( hrInitDUI >= 0 )
      {
        pElement = this->_pElement;
        if ( (CSplashScreenUIController *)pElement[1].__vftable != this )
        {
          this->AddRef(this);
          v13.ptr_ = (ITaskService *)pElement[1].__vftable;
          pElement[1].__vftable = (DirectUI::Element_vtbl *)this;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        }
        goto LABEL_24;
      }
LABEL_23:
      DirectUI::Element::Destroy(this->_pElement, 1);
      this->_pElement = 0LL;
LABEL_24:
      if ( ptr )
      {
        spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(ptr);
      }
    }
  }
  return (unsigned int)hrInitDUI;
}
