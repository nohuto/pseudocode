/*
 * XREFs of ?GetScreenCaptureInternal@PenWorkspaceScreenCaptureBroker@@AEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z @ 0x18036E048
 * Callers:
 *     ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@PEAUHMONITOR__@@@Z @ 0x18036E000 (-GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@PEAUHMONITOR__@@@Z.c)
 *     ?GetScreenCaptureWithWICBitmap@PenWorkspaceScreenCaptureBroker@@UEAAJPEAUHMONITOR__@@PEAPEAUIStream@@PEAPEAUIWICBitmapSource@@@Z @ 0x18036E290 (-GetScreenCaptureWithWICBitmap@PenWorkspaceScreenCaptureBroker@@UEAAJPEAUHMONITOR__@@PEAPEAUIStr.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1802E0450 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ??$reset@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z @ 0x18036DDFC (--$reset@VDDAScreenCapture@@@-$shared_ptr@VDDAScreenCapture@@@std@@QEAAXPEAVDDAScreenCapture@@@Z.c)
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z @ 0x180371C00 (-CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@PEAUHMONITOR__@@@Z.c)
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180371CE4 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall PenWorkspaceScreenCaptureBroker::GetScreenCaptureInternal(
        PenWorkspaceScreenCaptureBroker *this,
        HMONITOR__ *targetMonitor,
        IStream **imageStream,
        IWICFormatConverter **screenShotImage)
{
  std::shared_ptr<DDAScreenCapture> *p_m_screenCapture; // rsi
  HRESULT v7; // eax
  unsigned int v8; // ebx
  int Instance; // eax
  HRESULT ScreenCaptureAsWicBitmapSource; // eax
  unsigned int v11; // edx
  IWICImagingFactory2 *ptr; // rbx
  HRESULT v13; // eax
  unsigned int v14; // edx
  IWICFormatConverter *v15; // rax
  Microsoft::WRL::ComPtr<IWICBitmapSource> bitmap; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+48h] [rbp-18h]
  _GUID v19; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]
  Microsoft::WRL::ComPtr<IWICFormatConverter> converter; // [rsp+80h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IWICImagingFactory2> wicFactory; // [rsp+98h] [rbp+38h] BYREF

  v18 = -2LL;
  if ( screenShotImage )
    *screenShotImage = 0LL;
  p_m_screenCapture = &this->m_screenCapture;
  if ( this->m_screenCapture._Ptr )
  {
LABEL_7:
    wicFactory.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&wicFactory);
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_7b816b45_1996_4476_b132_de9e247c8af0,
                 (LPVOID *)&wicFactory.ptr_);
    v8 = Instance;
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x59u,
        "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        Instance);
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&wicFactory);
      return v8;
    }
    bitmap.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bitmap);
    ScreenCaptureAsWicBitmapSource = DDAScreenCapture::GetScreenCaptureAsWicBitmapSource(
                                       p_m_screenCapture->_Ptr,
                                       wicFactory.ptr_,
                                       &bitmap.ptr_);
    v8 = ScreenCaptureAsWicBitmapSource;
    if ( ScreenCaptureAsWicBitmapSource < 0 )
    {
      v11 = 92;
LABEL_13:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v11,
        "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        ScreenCaptureAsWicBitmapSource);
LABEL_22:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&bitmap);
      goto LABEL_23;
    }
    v19 = GUID_WICPixelFormat32bppBGRA;
    ScreenCaptureAsWicBitmapSource = GetStreamOfWICBitmapSourceWithOptions(
                                       (IStream **)wicFactory.ptr_,
                                       bitmap.ptr_,
                                       &GUID_ContainerFormatBmp,
                                       &v19,
                                       Telemetry,
                                       imageStream);
    v8 = ScreenCaptureAsWicBitmapSource;
    if ( ScreenCaptureAsWicBitmapSource < 0 )
    {
      v11 = 99;
      goto LABEL_13;
    }
    if ( screenShotImage )
    {
      converter.ptr_ = 0LL;
      ptr = wicFactory.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converter);
      v13 = ptr->CreateFormatConverter(ptr, &converter.ptr_);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = 105;
LABEL_19:
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v14,
          "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
          v13);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converter);
        goto LABEL_22;
      }
      v13 = ((__int64 (__fastcall *)(IWICFormatConverter *, IWICBitmapSource *, GUID *, _QWORD, _QWORD, _QWORD, int))converter.ptr_->Initialize)(
              converter.ptr_,
              bitmap.ptr_,
              &GUID_WICPixelFormat32bppPBGRA,
              0LL,
              0LL,
              0LL,
              1);
      v8 = v13;
      if ( v13 < 0 )
      {
        v14 = 112;
        goto LABEL_19;
      }
      v15 = converter.ptr_;
      converter.ptr_ = 0LL;
      *screenShotImage = v15;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&converter);
    }
    v8 = 0;
    goto LABEL_22;
  }
  v7 = DDAScreenCapture::CreateInstance((DDAScreenCapture **)&converter, targetMonitor);
  v8 = v7;
  if ( v7 >= 0 )
  {
    std::shared_ptr<DDAScreenCapture>::reset<DDAScreenCapture>(
      p_m_screenCapture,
      (std::_Ref_count_base_vtbl *)converter.ptr_);
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x50u,
    "shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
    v7);
  return v8;
}
