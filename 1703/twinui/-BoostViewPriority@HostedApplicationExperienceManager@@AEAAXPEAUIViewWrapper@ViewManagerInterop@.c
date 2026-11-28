/*
 * XREFs of ?BoostViewPriority@HostedApplicationExperienceManager@@AEAAXPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x18000E200
 * Callers:
 *     ?HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z @ 0x18000E6D0 (-HandleViewCreated@HostedApplicationExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180016A10 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_LockReliability_PerformanceBoost@@@w.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=1
void __fastcall HostedApplicationExperienceManager::BoostViewPriority(
        HostedApplicationExperienceManager *this,
        Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *view)
{
  HRESULT v3; // eax
  void *v4; // rcx
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  HRESULT v8; // eax
  HRESULT v9; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+8h]
  HostedApplicationExperienceManager *activityImportance; // [rsp+40h] [rbp+10h] OVERLAPPED BYREF
  Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies> viewResourcePolicies; // [rsp+48h] [rbp+18h] BYREF

  activityImportance = this;
  viewResourcePolicies.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
  v3 = view->QueryInterface(view, &GUID_a4946191_41b4_45aa_bc6a_ad2f4351596c, (void **)&viewResourcePolicies);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    v10 = 777;
LABEL_10:
    wil::details::in1diag3::_Log_Hr(
      v4,
      v10,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v3);
    goto LABEL_7;
  }
  RmActivityImportanceInitialize(&activityImportance);
  BYTE3(activityImportance) = -16;
  LOWORD(activityImportance) = (unsigned __int16)activityImportance | 0x101;
  wil::Feature<__WilFeatureTraits_Feature_LockReliability_PerformanceBoost>::ReportUsageToService(v6, v5, v7);
  v8 = viewResourcePolicies.ptr_->SetImportanceVector(viewResourcePolicies.ptr_, (unsigned int)activityImportance);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x317u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v8);
  v9 = viewResourcePolicies.ptr_->SetDehydrationPolicy(viewResourcePolicies.ptr_, DehydrationPolicy_NeverDehydrate);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      0x318u,
      "shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
      v9);
  v3 = viewResourcePolicies.ptr_->BoostPriority(viewResourcePolicies.ptr_);
  v4 = retaddr;
  if ( v3 < 0 )
  {
    v10 = 795;
    goto LABEL_10;
  }
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&viewResourcePolicies);
}
