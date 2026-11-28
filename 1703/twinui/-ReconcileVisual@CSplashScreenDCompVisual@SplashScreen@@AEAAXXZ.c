/*
 * XREFs of ?ReconcileVisual@CSplashScreenDCompVisual@SplashScreen@@AEAAXXZ @ 0x1804D38C0
 * Callers:
 *     wil::ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___ @ 0x180389E0C (wil--ResultFromException__lambda_d6d5f9e8e845c8534ca5640572946aae___.c)
 *     wil::details::functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___::Run @ 0x18038D070 (wil--details--functor_wrapper_void__lambda_d6d5f9e8e845c8534ca5640572946aae___--Run.c)
 *     ?BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV?$function@$$A6AXXZ@std@@AEBU_GUID@@PEAPEAX@Z @ 0x1804D33D0 (-BeginLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXV-$function@$$A6AXXZ@std@@AEBU_GUID.c)
 *     ?CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ @ 0x1804D3750 (-CompleteLoadVisual@CSplashScreenDCompVisual@SplashScreen@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BA090 (-_Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositionDevice@@PEAUIDCompositionVisual@@MM@Z @ 0x1804D2C6C (--$SetScaleTransform@UIDCompositionDevice@@UIDCompositionVisual@@@DCompUtil@@YAJPEAUIDCompositio.c)
 */

void __fastcall SplashScreen::CSplashScreenDCompVisual::ReconcileVisual(SplashScreen::CSplashScreenDCompVisual *this)
{
  HRESULT v2; // eax
  IDCompositionVisual *ptr; // rdx
  HRESULT v4; // eax
  Windows::Foundation::Rect imageLocation; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]

  if ( this->_iconVisual.ptr_ )
  {
    this->_layout._Ptr->GetPhysicalImageLocation(this->_layout._Ptr, &imageLocation);
    v2 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
           this->_dcompDevice.ptr_,
           this->_iconVisual.ptr_,
           imageLocation.Width / (float)this->_imageSize.cx,
           imageLocation.Height / (float)this->_imageSize.cy);
    if ( v2 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x91u,
        "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
        v2);
      __debugbreak();
    }
    ((void (__fastcall *)(IDCompositionVisual *))this->_iconVisual.ptr_->SetOffsetX)(this->_iconVisual.ptr_);
    ((void (__fastcall *)(IDCompositionVisual *))this->_iconVisual.ptr_->SetOffsetY)(this->_iconVisual.ptr_);
  }
  ptr = this->_backgroundVisual.ptr_;
  if ( ptr )
  {
    v4 = DCompUtil::SetScaleTransform<IDCompositionDevice,IDCompositionVisual>(
           this->_dcompDevice.ptr_,
           ptr,
           this->_totalSize.Width,
           this->_totalSize.Height);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::_Throw_Hr(
        retaddr,
        0x9Bu,
        "onecoreuap\\shell\\onecore\\splashscreen\\splashscreendcompvisual.cpp",
        v4);
      __debugbreak();
    }
  }
}
