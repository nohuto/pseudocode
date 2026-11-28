/*
 * XREFs of ?CreateWindowsTipWpnRegistration@@YAJXZ @ 0x1800F7948
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180084344 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18002A900 (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIWpnPlatform@@@WRL@Microsoft@@@@YAPEAPEAXV-$ComPtrRef@V-$ComPt.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CreateWindowsTipWpnRegistration()
{
  Microsoft::WRL::ComPtr<IWpnPlatform> *ppv; // rax
  int Instance; // eax
  unsigned int v2; // ebx
  IWpnPlatform *ptr; // rbx
  HRESULT v4; // eax
  unsigned int v5; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Microsoft::WRL::ComPtr<IWpnRegistrationEndpoint> regEndpoint; // [rsp+50h] [rbp+8h] BYREF
  Microsoft::WRL::ComPtr<IWpnPlatform> wpnPlatform; // [rsp+58h] [rbp+10h] BYREF

  wpnPlatform.ptr_ = 0LL;
  ppv = IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IWpnPlatform>>((Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IWpnPlatform> >)&wpnPlatform);
  Instance = CoCreateInstance(
               &GUID_0c9281f9_6da1_4006_8729_de6e6b61581c,
               0LL,
               4u,
               &GUID_df8e9480_ca73_448e_b8f0_da000f581428,
               (LPVOID *)&ppv->ptr_);
  v2 = Instance;
  if ( Instance >= 0 )
  {
    regEndpoint.ptr_ = 0LL;
    ptr = wpnPlatform.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&regEndpoint);
    v4 = ptr->CreateRegistrationEndpoint(ptr, &regEndpoint.ptr_);
    v2 = v4;
    if ( v4 >= 0 )
    {
      v4 = regEndpoint.ptr_->RegisterApplication(
             regEndpoint.ptr_,
             L"System",
             CreativeFramework::Shared::c_windowsTipAppIdentity,
             9471u,
             APP_SYSTEM);
      v2 = v4;
      if ( v4 >= 0 )
      {
        v2 = 0;
        goto LABEL_9;
      }
      v5 = 386;
    }
    else
    {
      v5 = 379;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v5,
      "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
      v4);
LABEL_9:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&regEndpoint);
    goto LABEL_10;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x178u,
    "shell\\twinui\\experiencemanagers\\lib\\softlandingexperiencemanager.cpp",
    Instance);
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&wpnPlatform);
  return v2;
}
