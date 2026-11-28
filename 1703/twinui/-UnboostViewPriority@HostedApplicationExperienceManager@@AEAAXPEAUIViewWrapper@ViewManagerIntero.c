/*
 * XREFs of ?UnboostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E15C
 * Callers:
 *     ?HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E4F8 (-HandleViewDestroyed@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerIntero.c)
 *     ?OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientWindowState@ViewManagerInterop@Shell@Internal@Windows@@PEAUIClientWindowReadyForPresentationChangedEventArgs@3456@@Z @ 0x18000EB50 (-OnClientWindowReadyForPresentationChanged@HostedApplicationExperienceManager@@AEAAJPEAUIClientW.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180016A10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@w.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall HostedApplicationExperienceManager::UnboostViewPriority(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HRESULT v3; // eax
  wil::ReportingKind v4; // edx
  unsigned __int64 v5; // r8
  void *v6; // rcx
  HRESULT v7; // eax
  unsigned int v8; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+40h] [rbp+8h] BYREF

  viewResourcePolicies.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
  v3 = view->QueryInterface(view, &GUID_a4946191_41b4_45aa_bc6a_ad2f4351596c, (void **)&viewResourcePolicies);
  v6 = retaddr;
  if ( v3 < 0 )
  {
    v8 = 803;
LABEL_8:
    wil::details::in1diag3::_Log_Hr(
      v6,
      v8,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    goto LABEL_5;
  }
  wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsageToService((bool)retaddr, v4, v5);
  v7 = viewResourcePolicies.ptr_->SetDehydrationPolicy(viewResourcePolicies.ptr_, DehydrationPolicy_Default);
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x334u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v7);
  v3 = viewResourcePolicies.ptr_->UnboostPriority(viewResourcePolicies.ptr_);
  v6 = retaddr;
  if ( v3 < 0 )
  {
    v8 = 823;
    goto LABEL_8;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
}
