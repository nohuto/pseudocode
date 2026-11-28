/*
 * XREFs of ?RuntimeClassInitialize@TabletModePositioner@@QEAAJXZ @ 0x18007B0C0
 * Callers:
 *     ??$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800BDC50 (--$MakeAndInitialize@VTabletModePositioner@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknow.c)
 * Callees:
 *     ?AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800358D4 (-AppLayoutCache_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x180039D2C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancem.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800799D0 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18009D654 (-ScreenManager_CreateInstance@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall TabletModePositioner::RuntimeClassInitialize(TabletModePositioner *this)
{
  Microsoft::WRL::ComPtr<IAppLayoutCacheInternal> *p_m_layoutCache; // rbx
  IAppLayoutCacheInternal *ptr; // rcx
  HRESULT Instance; // edi
  wil::ReportingKind v5; // edx
  bool v6; // cl
  unsigned __int64 v7; // r8
  IScreenManager *v8; // rcx
  HRESULT v9; // eax
  unsigned int v10; // ebx
  unsigned int v12; // edx
  CImmersiveShellComponent::ISC_SERVICE rgServices[3]; // [rsp+20h] [rbp-78h] BYREF
  void *retaddr; // [rsp+98h] [rbp+0h]

  p_m_layoutCache = &this->m_layoutCache;
  ptr = this->m_layoutCache.ptr_;
  if ( ptr )
  {
    p_m_layoutCache->ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Instance = AppLayoutCache_CreateInstance((const _GUID *)ptr, (void **)&p_m_layoutCache->ptr_);
  if ( Instance < 0 )
  {
    v12 = 298;
LABEL_13:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v12,
      "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp",
      Instance);
    return (unsigned int)Instance;
  }
  Instance = IUnknown_SetSite(p_m_layoutCache->ptr_, this);
  if ( Instance < 0 )
  {
    v12 = 299;
    goto LABEL_13;
  }
  wil::Feature<__WilFeatureTraits_Feature_TabletModeMultiWindowApp2AppEnhancements>::ReportUsageToService(v6, v5, v7);
  v8 = this->m_screenManager.ptr_;
  if ( v8 )
  {
    this->m_screenManager.ptr_ = 0LL;
    v8->Release(v8);
  }
  Instance = ScreenManager_CreateInstance((const _GUID *)v8, (void **)&this->m_screenManager.ptr_);
  if ( Instance < 0 )
  {
    v12 = 302;
    goto LABEL_13;
  }
  rgServices[0].punk = 0LL;
  rgServices[0].guidService = GUID_975d55f5_ce62_42c0_868a_eda817f3871e;
  *(_QWORD *)&rgServices[0].dwCookie = 0LL;
  rgServices[1].punk = 0LL;
  *(_QWORD *)&rgServices[1].dwCookie = 0LL;
  rgServices[2].punk = p_m_layoutCache->ptr_;
  rgServices[1].guidService = GUID_3f48d9d3_200d_4446_bb9d_dae2a43781a2;
  *(_QWORD *)&rgServices[2].dwCookie = 0LL;
  rgServices[2].guidService = GUID_e511e73c_cad4_40aa_bf1a_b9938ac75ff0;
  v9 = CImmersiveShellComponent::RegisterServiceInformation(
         &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>,
         (__int64)rgServices,
         3uLL);
  v10 = v9;
  if ( v9 < 0 )
    wil::details::in1diag3::Return_Hr(retaddr, 0x137u, "shell\\twinui\\tabletmode\\lib\\tabletmodepositioner.cpp", v9);
  return v10;
}
