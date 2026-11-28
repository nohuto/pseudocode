/*
 * XREFs of ?_PublishOverrideScaleFactor@COverrideScaling@@AEAAJPEAUIApplicationView@@I@Z @ 0x18036C08C
 * Callers:
 *     ?OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_COMPATIBILITY_POLICY@@@Z @ 0x180046F40 (-OnApplicationViewCompatibilityChanged@COverrideScaling@@UEAAJPEAUIApplicationView@@W4APPLICATIO.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall COverrideScaling::_PublishOverrideScaleFactor(
        COverrideScaling *this,
        IApplicationView *pView,
        unsigned int scaleFactor)
{
  IWinRTApplicationView *ptr; // rbx
  HRESULT v5; // eax
  unsigned int v6; // ebx
  IImmersiveApplication *v7; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  IImmersiveApplication *v10; // rbx
  HRESULT v11; // eax
  HWND__ *hwndScope; // [rsp+30h] [rbp-18h] BYREF
  HWND__ *hwndFrame; // [rsp+38h] [rbp-10h] BYREF
  void *retaddr; // [rsp+58h] [rbp+10h]
  Microsoft::WRL::ComPtr<IWin32ApplicationView> spWin32View; // [rsp+60h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveApplication> spApp; // [rsp+68h] [rbp+20h] BYREF
  HANDLE hData; // [rsp+70h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IWinRTApplicationView> spWinRTView; // [rsp+78h] [rbp+30h] BYREF

  LODWORD(hData) = scaleFactor;
  spWin32View.ptr_ = (IWin32ApplicationView *)this;
  hwndFrame = 0LL;
  spWinRTView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  if ( pView->QueryInterface(pView, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, (void **)&spWinRTView) < 0 )
  {
    spWin32View.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
    pView->QueryInterface(pView, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, (void **)&spWin32View);
    v11 = spWin32View.ptr_->GetWindow(spWin32View.ptr_, &hwndScope);
    v6 = v11;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xCDu,
        "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v11);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
      goto LABEL_21;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
  }
  else
  {
    spApp.ptr_ = 0LL;
    ptr = spWinRTView.ptr_;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
    v5 = ptr->GetApplication(ptr, &spApp.ptr_);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0xC0u,
        "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v5);
LABEL_13:
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
      goto LABEL_21;
    }
    spWin32View.ptr_ = 0LL;
    v7 = spApp.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
    v8 = v7->GetWindows(v7, IAGWF_ANY, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWin32View.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 195;
LABEL_12:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "shell\\twinui\\overridescaling\\lib\\overridescaling.cpp",
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
      goto LABEL_13;
    }
    v8 = ((__int64 (__fastcall *)(IWin32ApplicationView *, HWND__ **))spWin32View.ptr_->GetCloakableWindows)(
           spWin32View.ptr_,
           &hwndScope);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 196;
      goto LABEL_12;
    }
    v10 = spApp.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
    v8 = v10->GetWindows(v10, IAGWF_FRAME, &GUID_c6636ec2_eba1_4e6d_a995_8fa14b8b2891, (void **)&spWin32View.ptr_);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 198;
      goto LABEL_12;
    }
    v8 = ((__int64 (__fastcall *)(IWin32ApplicationView *, HWND__ **))spWin32View.ptr_->GetCloakableWindows)(
           spWin32View.ptr_,
           &hwndFrame);
    v6 = v8;
    if ( v8 < 0 )
    {
      v9 = 199;
      goto LABEL_12;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWin32View);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&spApp);
  }
  SetPropW(hwndScope, L"WindowOverrideScaleFactor", (HANDLE)(unsigned int)hData);
  RtlPublishWnfStateData(WNF_OVRD_OVERRIDESCALEUPDATED, 0LL, &hData, 4u, 0LL);
  if ( hwndFrame )
    PostMessageW(hwndFrame, 0x400u, 0LL, 0LL);
  v6 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&spWinRTView);
  return v6;
}
