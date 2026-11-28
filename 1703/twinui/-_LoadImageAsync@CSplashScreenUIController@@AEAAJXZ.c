/*
 * XREFs of ?_LoadImageAsync@CSplashScreenUIController@@AEAAJXZ @ 0x180447ABC
 * Callers:
 *     ?LoadImageW@CSplashScreenUIController@@UEAAJXZ @ 0x1804477B0 (-LoadImageW@CSplashScreenUIController@@UEAAJXZ.c)
 *     ?_UpdateImage@CSplashScreenUIController@@AEAAJXZ @ 0x180447EAC (-_UpdateImage@CSplashScreenUIController@@AEAAJXZ.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask@23@PEAPEAUIUnknown@@@Z @ 0x180064C30 (-RunTask@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@23@W4TaskOptions@23@KKPEAUIComPoolTask.c)
 *     ?Release@CAgileObjectContainer@@QEAAKXZ @ 0x1800B06C8 (-Release@CAgileObjectContainer@@QEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7850 (-InternalRelease@-$ComPtr@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??0?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z @ 0x1803007D4 (--0-$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z @ 0x180446528 (--$CreateInstance@UISplashScreenUI@@@CAgileObjectContainer@@SAJPEAUISplashScreenUI@@PEAPEAV0@@Z.c)
 *     Windows::Internal::ComTaskPool::WrapWithTask__lambda_3544d064fcc90e50ebd4682c932c0b09___ @ 0x180446A74 (Windows--Internal--ComTaskPool--WrapWithTask__lambda_3544d064fcc90e50ebd4682c932c0b09___.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CSplashScreenUIController::_LoadImageAsync(CSplashScreenUIController *this)
{
  int v2; // ebx
  HWND__ *hwndHost; // rbx
  SPLASHSCREEN_IMAGE_TYPE imageType; // r14d
  CAgileObjectContainer *ptr; // rsi
  unsigned int dwTaskPoolContext; // ebx
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> *v7; // rax
  CAgileObjectContainer *v8; // rcx
  std::shared_ptr<SplashScreen::CSplashScreenConfiguration> spConfiguration; // [rsp+38h] [rbp-38h] BYREF
  CSplashScreenUIController::_LoadImageAsync::__l8::<lambda_3544d064fcc90e50ebd4682c932c0b09> lambda; // [rsp+48h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<CAgileObjectContainer> spMarshalSplashScreenUI; // [rsp+90h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask> result; // [rsp+98h] [rbp+28h] BYREF

  v2 = 0;
  if ( !this->_fLoadingImages[this->_imageType] )
  {
    spMarshalSplashScreenUI.ptr_ = 0LL;
    v2 = CAgileObjectContainer::CreateInstance<ISplashScreenUI>(this, &spMarshalSplashScreenUI.ptr_);
    if ( v2 < 0 )
    {
      ptr = spMarshalSplashScreenUI.ptr_;
    }
    else
    {
      hwndHost = this->_hwndHost;
      imageType = this->_imageType;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &spConfiguration,
        &this->_spConfiguration);
      ptr = spMarshalSplashScreenUI.ptr_;
      lambda.spMarshalSplashScreenUI = spMarshalSplashScreenUI;
      if ( spMarshalSplashScreenUI.ptr_ )
      {
        _InterlockedIncrement(&spMarshalSplashScreenUI.ptr_->_cRef);
        ptr = spMarshalSplashScreenUI.ptr_;
      }
      lambda.type = imageType;
      lambda.hwndHost = hwndHost;
      std::shared_ptr<SplashScreen::CSplashScreenConfiguration>::shared_ptr<SplashScreen::CSplashScreenConfiguration>(
        &lambda.spConfiguration,
        &spConfiguration);
      dwTaskPoolContext = this->_dwTaskPoolContext;
      v7 = Windows::Internal::ComTaskPool::WrapWithTask__lambda_3544d064fcc90e50ebd4682c932c0b09___(&result, &lambda);
      v2 = Windows::Internal::ComTaskPool::RunTask(Any, TraceLogging, dwTaskPoolContext, 0, v7->ptr_, 0LL);
      Microsoft::WRL::ComPtr<Windows::Internal::IComPoolTask>::InternalRelease(&result);
      if ( lambda.spConfiguration._Rep )
        std::_Ref_count_base::_Decref(lambda.spConfiguration._Rep);
      v8 = lambda.spMarshalSplashScreenUI.ptr_;
      if ( lambda.spMarshalSplashScreenUI.ptr_ )
      {
        lambda.spMarshalSplashScreenUI.ptr_ = 0LL;
        CAgileObjectContainer::Release(v8);
      }
      if ( v2 >= 0 )
        this->_fLoadingImages[this->_imageType] = 1;
      if ( spConfiguration._Rep )
        std::_Ref_count_base::_Decref(spConfiguration._Rep);
    }
    if ( ptr )
    {
      spMarshalSplashScreenUI.ptr_ = 0LL;
      CAgileObjectContainer::Release(ptr);
    }
  }
  return (unsigned int)v2;
}
