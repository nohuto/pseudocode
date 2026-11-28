/*
 * XREFs of ?GetScreenCapture@PenWorkspaceScreenCaptureBroker@@UEAAJPEAPEAUIStream@@@Z @ 0x180454B70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180102FEC (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GUID@@U3@W4EncodingOptions@@PEAPEAUIStream@@@Z @ 0x1803E68B4 (-GetStreamOfWICBitmapSourceWithOptions@@YAJPEAUIWICImagingFactory@@PEAUIWICBitmapSource@@AEBU_GU.c)
 *     ??$_Resetp@VDDAScreenCapture@@@?$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@@Z @ 0x180454940 (--$_Resetp@VDDAScreenCapture@@@-$shared_ptr@VDDAScreenCapture@@@std@@AEAAXPEAVDDAScreenCapture@@.c)
 *     ?CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@@Z @ 0x180457E30 (-CreateInstance@DDAScreenCapture@@SAJPEAPEAV1@@Z.c)
 *     ?GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBitmapSource@@@Z @ 0x180457F18 (-GetScreenCaptureAsWicBitmapSource@DDAScreenCapture@@QEAAJPEAUIWICImagingFactory@@PEAPEAUIWICBit.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall PenWorkspaceScreenCaptureBroker::GetScreenCapture(
        PenWorkspaceScreenCaptureBroker *this,
        struct IStream **a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  std::_Ref_count_base *v6; // rcx
  HRESULT v7; // eax
  int ScreenCaptureAsWicBitmapSource; // eax
  __int64 v9; // rdx
  GUID v11; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  struct IWICImagingFactory *ppv; // [rsp+70h] [rbp+20h] BYREF
  struct IWICBitmapSource *v14; // [rsp+80h] [rbp+30h] BYREF

  if ( *((_QWORD *)this + 2) )
    goto LABEL_6;
  Instance = DDAScreenCapture::CreateInstance((struct DDAScreenCapture **)&v14);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    v11 = 0LL;
    std::shared_ptr<DDAScreenCapture>::_Resetp<DDAScreenCapture>((DDAScreenCapture **)&v11, (DDAScreenCapture *)v14);
    v6 = (std::_Ref_count_base *)*((_QWORD *)this + 3);
    *((GUID *)this + 1) = v11;
    if ( v6 )
      std::_Ref_count_base::_Decref(v6);
LABEL_6:
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v7 = CoCreateInstance(
           &CLSID_WICImagingFactory2,
           0LL,
           1u,
           &GUID_7b816b45_1996_4476_b132_de9e247c8af0,
           (LPVOID *)&ppv);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
        (const char *)(unsigned int)v7);
LABEL_15:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
      return v5;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    ScreenCaptureAsWicBitmapSource = DDAScreenCapture::GetScreenCaptureAsWicBitmapSource(
                                       *((DDAScreenCapture **)this + 2),
                                       ppv,
                                       &v14);
    v5 = ScreenCaptureAsWicBitmapSource;
    if ( ScreenCaptureAsWicBitmapSource >= 0 )
    {
      v11 = GUID_WICPixelFormat32bppBGRA;
      ScreenCaptureAsWicBitmapSource = GetStreamOfWICBitmapSourceWithOptions(
                                         ppv,
                                         v14,
                                         (__int64)&GUID_ContainerFormatBmp,
                                         &v11,
                                         1,
                                         a2);
      v5 = ScreenCaptureAsWicBitmapSource;
      if ( ScreenCaptureAsWicBitmapSource >= 0 )
      {
        v5 = 0;
        goto LABEL_14;
      }
      v9 = 65LL;
    }
    else
    {
      v9 = 58LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
      (const char *)(unsigned int)ScreenCaptureAsWicBitmapSource);
LABEL_14:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    goto LABEL_15;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x2E,
    (__int64)"shell\\twinui\\penworkspace\\broker\\lib\\screenshotbroker.cpp",
    (const char *)(unsigned int)Instance);
  return v5;
}
