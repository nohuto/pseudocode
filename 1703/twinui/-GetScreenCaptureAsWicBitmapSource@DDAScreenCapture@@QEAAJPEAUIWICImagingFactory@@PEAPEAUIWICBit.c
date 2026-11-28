/*
 * XREFs of ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4
 * Callers:
 *     ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z @ 0x18036E048 (-GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@.c)
 * Callees:
 *     wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___ @ 0x180011630 (wil--ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$?4UIWICBitmapFlipRotator@@@?$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UIWICBitmapFlipRotator@@@12@@Z @ 0x180189DFC (--$-4UIWICBitmapFlipRotator@@@-$ComPtr@UIWICBitmapSource@@@WRL@Microsoft@@QEAAAEAV012@AEBV-$ComP.c)
 *     ??$As@UID3D11Texture2D@@@?$ComPtr@UIDXGIResource@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UID3D11Texture2D@@@WRL@Microsoft@@@Details@12@@Z @ 0x180371B08 (--$As@UID3D11Texture2D@@@-$ComPtr@UIDXGIResource@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UI.c)
 *     wil::ScopeExit__lambda_1b97277dfd06d1a10fbbec949ac204fa___ @ 0x180371B44 (wil--ScopeExit__lambda_1b97277dfd06d1a10fbbec949ac204fa___.c)
 *     ?InitializeDuplication@DDAScreenCapture@@AEAAJXZ @ 0x1803723D0 (-InitializeDuplication@DDAScreenCapture@@AEAAJXZ.c)
 *     ?TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z @ 0x180372914 (-TryAcquireFrame@DDAScreenCapture@@AEAAJPEAUDXGI_OUTDUPL_FRAME_INFO@@PEAPEAUIDXGIResource@@@Z.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall DDAScreenCapture::GetScreenCaptureAsWicBitmapSource(
        DDAScreenCapture *this,
        IWICImagingFactory *wicFactory,
        IWICFormatConverter **bitmap)
{
  HRESULT v6; // eax
  unsigned int v7; // ebx
  unsigned int v8; // edx
  HRESULT v9; // eax
  HRESULT v10; // eax
  unsigned int v11; // edx
  HRESULT v12; // eax
  HRESULT v13; // eax
  unsigned int v14; // edx
  IWICBitmapFlipRotator *ptr; // rcx
  IWICBitmapFlipRotator *v16; // rcx
  HRESULT v17; // eax
  unsigned int v18; // edx
  IWICFormatConverter *v19; // rax
  HRESULT v20; // eax
  Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> fr; // [rsp+50h] [rbp-B0h] BYREF
  Microsoft::WRL::ComPtr<IWICFormatConverter> fc; // [rsp+58h] [rbp-A8h] BYREF
  Microsoft::WRL::ComPtr<IDXGIResource> desktopResource; // [rsp+60h] [rbp-A0h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Texture2D> staging; // [rsp+68h] [rbp-98h] BYREF
  Microsoft::WRL::ComPtr<IWICBitmapSource> rotatedSource; // [rsp+70h] [rbp-90h] BYREF
  DDAScreenCapture *v27; // [rsp+78h] [rbp-88h]
  Microsoft::WRL::ComPtr<IWICBitmap> source; // [rsp+80h] [rbp-80h] BYREF
  Microsoft::WRL::ComPtr<ID3D11Texture2D> acquiredDesktopImage; // [rsp+88h] [rbp-78h] BYREF
  int canConvert; // [rsp+90h] [rbp-70h] BYREF
  wil::details::ScopeExitFn<<lambda_33f5d0e0557be91cd10703e1d840de99> > frameGuard; // [rsp+98h] [rbp-68h] BYREF
  wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > leakGuard; // [rsp+A8h] [rbp-58h] BYREF
  D3D11_MAPPED_SUBRESOURCE mapped; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v34; // [rsp+D0h] [rbp-30h]
  D3D11_TEXTURE2D_DESC desc; // [rsp+D8h] [rbp-28h] BYREF
  _GUID pfGuid; // [rsp+108h] [rbp+8h] BYREF
  _GUID targetGuid; // [rsp+118h] [rbp+18h] BYREF
  DXGI_OUTDUPL_FRAME_INFO frameInfo; // [rsp+128h] [rbp+28h] BYREF
  void *retaddr; // [rsp+188h] [rbp+88h]

  v34 = -2LL;
  *bitmap = 0LL;
  desktopResource.ptr_ = 0LL;
  v6 = this->m_output.ptr_->WaitForVBlank(this->m_output.ptr_);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 126;
LABEL_10:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v8,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v6);
    goto LABEL_52;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&desktopResource);
  v6 = DDAScreenCapture::TryAcquireFrame(this, &frameInfo, &desktopResource.ptr_);
  v7 = v6;
  if ( v6 == -2005270490 )
  {
    v6 = DDAScreenCapture::InitializeDuplication(this);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 132;
      goto LABEL_10;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&desktopResource);
    v6 = DDAScreenCapture::TryAcquireFrame(this, &frameInfo, &desktopResource.ptr_);
    v7 = v6;
    if ( v6 < 0 )
    {
      v8 = 133;
      goto LABEL_10;
    }
  }
  else if ( v6 < 0 )
  {
    v8 = 137;
    goto LABEL_10;
  }
  rotatedSource.ptr_ = (IWICBitmapSource *)this;
  wil::ScopeExit__lambda_23fd9d77d353961ee830d0a5fc1c8890___(
    (wil::details::ScopeExitFn<<lambda_23fd9d77d353961ee830d0a5fc1c8890> > *)&frameGuard,
    (SplashScreen::CSplashScreenConfiguration::_GetSystemAppDataKey::__l2::<lambda_23fd9d77d353961ee830d0a5fc1c8890> *)&rotatedSource);
  if ( frameInfo.AccumulatedFrames )
  {
    acquiredDesktopImage.ptr_ = 0LL;
    v9 = Microsoft::WRL::ComPtr<IDXGIResource>::As<ID3D11Texture2D>(
           &desktopResource,
           (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ID3D11Texture2D> >)&acquiredDesktopImage);
    v7 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x98u,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v9);
LABEL_48:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&acquiredDesktopImage);
      goto LABEL_49;
    }
    acquiredDesktopImage.ptr_->GetDesc(acquiredDesktopImage.ptr_, &desc);
    staging.ptr_ = 0LL;
    *(_QWORD *)&desc.Usage = 3LL;
    *(_QWORD *)&desc.CPUAccessFlags = 0x20000LL;
    v10 = this->m_device.ptr_->CreateTexture2D(this->m_device.ptr_, &desc, 0LL, (ID3D11Texture2D **)&staging);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 162;
LABEL_19:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v10);
LABEL_47:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&staging);
      goto LABEL_48;
    }
    this->m_deviceContext.ptr_->CopyResource(this->m_deviceContext.ptr_, staging.ptr_, acquiredDesktopImage.ptr_);
    v10 = this->m_deviceContext.ptr_->Map(this->m_deviceContext.ptr_, staging.ptr_, 0, D3D11_MAP_READ, 0, &mapped);
    v7 = v10;
    if ( v10 < 0 )
    {
      v11 = 167;
      goto LABEL_19;
    }
    rotatedSource.ptr_ = (IWICBitmapSource *)staging.ptr_;
    if ( staging.ptr_ )
      staging.ptr_->AddRef(staging.ptr_);
    v27 = this;
    wil::ScopeExit__lambda_1b97277dfd06d1a10fbbec949ac204fa___(
      &leakGuard,
      (wil::details::ScopeExitFn<<lambda_1b97277dfd06d1a10fbbec949ac204fa> > *)&rotatedSource);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rotatedSource);
    source.ptr_ = 0LL;
    pfGuid = GUID_WICPixelFormat32bppBGRA;
    v12 = wicFactory->CreateBitmapFromMemory(
            wicFactory,
            desc.Width,
            desc.Height,
            &pfGuid,
            mapped.RowPitch,
            mapped.RowPitch * desc.Height,
            (unsigned __int8 *)mapped.pData,
            (IWICBitmap **)&source);
    v7 = v12;
    if ( v12 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xB7u,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v12);
LABEL_44:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&source);
      if ( leakGuard.m_shouldRun )
      {
        leakGuard.m_shouldRun = 0;
        leakGuard.m_exitFunctor.__this->m_deviceContext.ptr_->Unmap(
          leakGuard.m_exitFunctor.__this->m_deviceContext.ptr_,
          leakGuard.m_exitFunctor.staging.ptr_,
          0);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&leakGuard);
      goto LABEL_47;
    }
    rotatedSource.ptr_ = 0LL;
    if ( desc.Height <= desc.Width )
    {
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(
        &rotatedSource,
        (const Microsoft::WRL::ComPtr<IWICBitmapFlipRotator> *)&source);
    }
    else
    {
      fr.ptr_ = 0LL;
      v13 = wicFactory->CreateBitmapFlipRotator(wicFactory, (IWICBitmapFlipRotator **)&fr);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 190;
        goto LABEL_29;
      }
      v13 = fr.ptr_->Initialize(fr.ptr_, source.ptr_, WICBitmapTransformRotate270);
      v7 = v13;
      if ( v13 < 0 )
      {
        v14 = 191;
LABEL_29:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
          v13);
        ptr = fr.ptr_;
        if ( fr.ptr_ )
        {
          fr.ptr_ = 0LL;
          ptr->Release(ptr);
        }
        goto LABEL_43;
      }
      Microsoft::WRL::ComPtr<IWICBitmapSource>::operator=<IWICBitmapFlipRotator>(&rotatedSource, &fr);
      v16 = fr.ptr_;
      if ( fr.ptr_ )
      {
        fr.ptr_ = 0LL;
        v16->Release(v16);
      }
    }
    targetGuid = GUID_WICPixelFormat24bppBGR;
    fc.ptr_ = 0LL;
    v17 = wicFactory->CreateFormatConverter(wicFactory, (IWICFormatConverter **)&fc);
    v7 = v17;
    if ( v17 >= 0 )
    {
      canConvert = 0;
      v17 = fc.ptr_->CanConvert(fc.ptr_, &pfGuid, &targetGuid, &canConvert);
      v7 = v17;
      if ( v17 >= 0 )
      {
        v17 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapSource *, _GUID *, _QWORD, _QWORD, _QWORD, _DWORD))fc.ptr_->Initialize)(
                fc.ptr_,
                rotatedSource.ptr_,
                &targetGuid,
                0LL,
                0LL,
                0LL,
                0);
        v7 = v17;
        if ( v17 >= 0 )
        {
          v19 = fc.ptr_;
          fc.ptr_ = 0LL;
          *bitmap = v19;
          v7 = 0;
          goto LABEL_42;
        }
        v18 = 205;
      }
      else
      {
        v18 = 204;
      }
    }
    else
    {
      v18 = 202;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v18,
      "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
      v17);
LABEL_42:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&fc);
LABEL_43:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&rotatedSource);
    goto LABEL_44;
  }
  v7 = -2147483638;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x94u,
    "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
    -2147483638);
LABEL_49:
  if ( frameGuard.m_shouldRun )
  {
    frameGuard.m_shouldRun = 0;
    v20 = frameGuard.m_exitFunctor.__this->m_deskDupl.ptr_->ReleaseFrame(frameGuard.m_exitFunctor.__this->m_deskDupl.ptr_);
    if ( v20 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        0x8Eu,
        "shell\\twinui\\penworkspace\\broker\\lib\\ddascreencapture.cpp",
        v20);
  }
LABEL_52:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&desktopResource);
  return v7;
}
