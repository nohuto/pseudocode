/*
 * XREFs of ?RuntimeClassInitialize@CShellExperienceDispatcher@@QEAAJXZ @ 0x180053D30
 * Callers:
 *     ??$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800C98A0 (--$MakeAndInitialize@VCShellExperienceDispatcher@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800B6954 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CShellExperienceDispatcher::RuntimeClassInitialize(CShellExperienceDispatcher *this)
{
  HRESULT v2; // edi
  CCriticalFailureHandler *v3; // r9
  int Instance; // eax
  unsigned int v6; // ebx
  IServiceHostBrokerProvider *ptr; // rbx
  HRESULT v8; // eax
  unsigned int v9; // edx
  IServiceProvider *v10; // r14
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *v11; // rcx
  unsigned __int64 *v12; // [rsp+28h] [rbp-48h]
  Microsoft::WRL::ComPtr<IServiceProvider> serviceProviderBridge; // [rsp+30h] [rbp-40h] BYREF
  Microsoft::WRL::ComPtr<IServiceHostBrokerProvider> brokerProvider; // [rsp+38h] [rbp-38h] BYREF
  __int64 v15; // [rsp+40h] [rbp-30h]
  CImmersiveShellComponent::ISC_SERVICE prgServices; // [rsp+48h] [rbp-28h] BYREF
  void *retaddr; // [rsp+88h] [rbp+18h]

  v15 = -2LL;
  v2 = 0;
  if ( !RtlIsMultiSessionSku() )
  {
    brokerProvider.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
    Instance = CoCreateInstance(
                 &GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0LL,
                 0x404u,
                 &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 (LPVOID *)&brokerProvider.ptr_);
    v6 = Instance;
    if ( Instance >= 0 )
    {
      serviceProviderBridge.ptr_ = 0LL;
      ptr = brokerProvider.ptr_;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProviderBridge);
      v8 = ptr->GetBroker(
             ptr,
             &CLSID_ShellServiceProvider,
             &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
             (void **)&serviceProviderBridge.ptr_);
      v6 = v8;
      if ( v8 >= 0 )
      {
        v10 = serviceProviderBridge.ptr_;
        v11 = this->_viewEventDispatcher.ptr_;
        if ( v11 )
        {
          this->_viewEventDispatcher.ptr_ = 0LL;
          v11->Release(v11);
        }
        v8 = v10->QueryService(
               v10,
               (const _GUID *)&SID_ViewEventDispatcher,
               &GUID_f5ef6433_2dc3_4aeb_b387_7c6cba1c012e,
               (void **)&this->_viewEventDispatcher.ptr_);
        v6 = v8;
        if ( v8 >= 0 )
        {
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProviderBridge);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
          goto LABEL_3;
        }
        v9 = 1230;
      }
      else
      {
        v9 = 1229;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v9,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        v8);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&serviceProviderBridge);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x4CAu,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        Instance);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
    return v6;
  }
  prgServices.guidService = GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce;
  prgServices.punk = 0LL;
  *(_QWORD *)&prgServices.dwCookie = 0LL;
  LODWORD(serviceProviderBridge.ptr_) = CImmersiveShellComponent::RegisterServiceInformation(
                                          &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
                                          &prgServices,
                                          1u);
  CRVPrivate::_VerifyCriticalResult(
    (HRESULT *)&serviceProviderBridge,
    L"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
    0x4C2u,
    v3,
    0LL,
    v12);
  v2 = (HRESULT)serviceProviderBridge.ptr_;
LABEL_3:
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x4D0u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v2);
  return (unsigned int)v2;
}
