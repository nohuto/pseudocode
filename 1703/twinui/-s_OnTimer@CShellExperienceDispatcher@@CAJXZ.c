/*
 * XREFs of ?s_OnTimer@CShellExperienceDispatcher@@CAJXZ @ 0x18018DC40
 * Callers:
 *     _lambda_7cb4fa5f016111e640d3f0df274e6733_::_lambda_invoker_cdecl_ @ 0x18018C6F0 (_lambda_7cb4fa5f016111e640d3f0df274e6733_--_lambda_invoker_cdecl_.c)
 *     _lambda_fcc5db8c1b94b165cba8689091a13742_::_lambda_invoker_cdecl_ @ 0x18018C700 (_lambda_fcc5db8c1b94b165cba8689091a13742_--_lambda_invoker_cdecl_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CShellExperienceDispatcher::s_OnTimer()
{
  BOOLEAN IsMultiSessionSku; // al
  int Instance; // eax
  unsigned int v2; // ebx
  unsigned int v3; // edx
  IServiceHostBrokerProvider *ptr; // rbx
  IServiceHostBrokerProvider *v5; // rbx
  HRESULT v6; // eax
  void *retaddr; // [rsp+48h] [rbp+8h]
  Microsoft::WRL::ComPtr<ITimerCallback> callback; // [rsp+50h] [rbp+10h] BYREF
  Microsoft::WRL::ComPtr<IServiceHostBrokerProvider> brokerProvider; // [rsp+58h] [rbp+18h] BYREF

  callback.ptr_ = 0LL;
  IsMultiSessionSku = RtlIsMultiSessionSku();
  brokerProvider.ptr_ = 0LL;
  if ( IsMultiSessionSku )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
    Instance = CoCreateInstance(
                 &GUID_c2f03a33_21f5_47fa_b4bb_156362a2f239,
                 0LL,
                 0x404u,
                 &GUID_6d5140c1_7436_11ce_8034_00aa006009fa,
                 (LPVOID *)&brokerProvider.ptr_);
    v2 = Instance;
    if ( Instance < 0 )
    {
      v3 = 973;
LABEL_6:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v3,
        "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
        Instance);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
      goto LABEL_15;
    }
    ptr = brokerProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    Instance = ptr->GetBroker(
                 ptr,
                 &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                 &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
                 (void **)&callback.ptr_);
    v2 = Instance;
    if ( Instance < 0 )
    {
      v3 = 975;
      goto LABEL_6;
    }
  }
  else
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
    Instance = CoCreateInstance(
                 &GUID_3480a401_bde9_4407_bc02_798a866ac051,
                 0LL,
                 0x404u,
                 &GUID_0f4accb1_d8f9_4011_ba37_2557925a78cf,
                 (LPVOID *)&brokerProvider.ptr_);
    v2 = Instance;
    if ( Instance < 0 )
    {
      v3 = 980;
      goto LABEL_6;
    }
    v5 = brokerProvider.ptr_;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
    Instance = v5->GetBroker(
                 v5,
                 &GUID_be47f3f2_56c0_40dd_a5ad_ba88325ea0ce,
                 &GUID_7b191a07_ac17_4cfb_98fb_8de51ab4ad50,
                 (void **)&callback.ptr_);
    v2 = Instance;
    if ( Instance < 0 )
    {
      v3 = 982;
      goto LABEL_6;
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&brokerProvider);
  v6 = callback.ptr_->Invoke(callback.ptr_);
  v2 = v6;
  if ( v6 >= 0 )
    v2 = 0;
  else
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x3D9u,
      "onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperiencedispatcher.cpp",
      v6);
LABEL_15:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&callback);
  return v2;
}
