/*
 * XREFs of ?GetAppDataForView@SizeConversionViewInfo@@AEAAJPEAUIApplicationView@@@Z @ 0x180023558
 * Callers:
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x1800234E8 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@PEAUIIm.c)
 *     ?RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z @ 0x180414144 (-RuntimeClassInitialize@SizeConversionViewInfo@@QEAAJPEAUIUnknown@@PEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetScaleFactorForWindow@@YAJPEAUHWND__@@PEAI@Z @ 0x180023CE4 (-GetScaleFactorForWindow@@YAJPEAUHWND__@@PEAI@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall SizeConversionViewInfo::GetAppDataForView(SizeConversionViewInfo *this, IApplicationView *view)
{
  HRESULT v4; // eax
  unsigned int v5; // ebx
  IWinRTApplicationView *ptr; // rbx
  HRESULT v7; // eax
  IImmersiveApplication *v8; // rbx
  HRESULT ScaleFactorForWindow; // eax
  unsigned int v11; // edx
  IImmersiveApplication *v12; // rbx
  unsigned int v13; // edx
  Microsoft::WRL::ComPtr<IWinRTApplicationView> winRTView; // [rsp+30h] [rbp-20h] BYREF
  HWND__ *hwndApp[3]; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  int hasAppDrawnTitleBar; // [rsp+78h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplicationWindow> window; // [rsp+80h] [rbp+30h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+88h] [rbp+38h] BYREF

  hwndApp[1] = (HWND__ *)-2LL;
  winRTView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
  v4 = view->QueryInterface(view, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&winRTView);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Fu,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v4);
    goto LABEL_12;
  }
  app.ptr_ = 0LL;
  ptr = winRTView.ptr_;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
  v7 = ptr->GetApplication(ptr, &app.ptr_);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 82;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v11,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      v7);
    goto LABEL_11;
  }
  v7 = app.ptr_->IsTitleBarDrawnByApp(app.ptr_, &hasAppDrawnTitleBar);
  v5 = v7;
  if ( v7 < 0 )
  {
    v11 = 86;
    goto LABEL_16;
  }
  if ( hasAppDrawnTitleBar )
    this->m_chromeFlags |= 2u;
  window.ptr_ = 0LL;
  v8 = app.ptr_;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
  if ( v8->GetWindows(v8, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&window.ptr_) < 0
    || window.ptr_->GetNativeWindow(window.ptr_, hwndApp) < 0 )
  {
    v12 = app.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
    ScaleFactorForWindow = v12->GetWindows(
                             v12,
                             IAGWF_FRAME,
                             &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891,
                             (void **)&window.ptr_);
    v5 = ScaleFactorForWindow;
    if ( ScaleFactorForWindow >= 0 )
    {
      ScaleFactorForWindow = window.ptr_->GetNativeWindow(window.ptr_, hwndApp);
      v5 = ScaleFactorForWindow;
      if ( ScaleFactorForWindow >= 0 )
        goto LABEL_8;
      v13 = 102;
    }
    else
    {
      v13 = 101;
    }
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v13,
      "shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      ScaleFactorForWindow);
    goto LABEL_10;
  }
LABEL_8:
  ScaleFactorForWindow = GetScaleFactorForWindow(hwndApp[0], &this->m_clientScale);
  v5 = ScaleFactorForWindow;
  if ( ScaleFactorForWindow < 0 )
  {
    v13 = 107;
    goto LABEL_22;
  }
  v5 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&window);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
LABEL_12:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&winRTView);
  return v5;
}
