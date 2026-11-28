/*
 * XREFs of ?SubscribeToServices@PerMonitorShellPositionerManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x18006D130
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003878C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4Rep.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800853C0 (-QueryService@CNonLockingImmersiveMonitor@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall PerMonitorShellPositionerManager::SubscribeToServices(
        PerMonitorShellPositionerManager *this,
        CNonLockingImmersiveMonitor *serviceProvider)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerMonitorShellPositionerManager,Microsoft::WRL::Details::Nil>,1,0> *v2; // rdi
  HRESULT (__fastcall *QueryService)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int Service; // eax
  unsigned int v7; // ebp
  void **v8; // r9
  HRESULT (__fastcall *v9)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v10; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v11; // r9
  HRESULT (__fastcall *v12)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v13; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v14; // r9
  HRESULT (__fastcall *v15)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v16; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *positioners; // r9
  HRESULT (__fastcall *v18)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v19; // eax
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> *v20; // r9
  HRESULT (__fastcall *v21)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  int v22; // eax
  wil::ReportingKind v23; // edx
  bool v24; // cl
  unsigned __int64 v25; // r8
  Microsoft::WRL::ComPtr<ICallingProcessInfo> *v26; // rsi
  HRESULT (__fastcall *v27)(IServiceProvider *, const _GUID *, const _GUID *, void **); // rax
  HRESULT v28; // eax
  unsigned int v29; // ebx
  unsigned int v31; // edx
  void *retaddr; // [rsp+38h] [rbp+0h]

  v2 = &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerMonitorShellPositionerManager,Microsoft::WRL::Details::Nil>,1,0>;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IPerMonitorShellPositionerManager,Microsoft::WRL::Details::Nil>,1,0>);
  QueryService = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)QueryService == (char *)CNonLockingImmersiveMonitor::QueryService )
    Service = CNonLockingImmersiveMonitor::QueryService(
                serviceProvider,
                &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e,
                &GUID_ee010e17_919a_4068_868b_675acf787303,
                (void **)&v2->__vftable);
  else
    Service = QueryService(
                serviceProvider,
                &GUID_4675e67d_4b28_4692_bbd5_874fee2ae80e,
                &GUID_ee010e17_919a_4068_868b_675acf787303,
                (void **)&v2->__vftable);
  v7 = Service;
  if ( Service < 0 )
  {
    v31 = 41;
LABEL_28:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v31,
      "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
      v7);
    return v7;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->gap48);
  v8 = (void **)&this->gap48;
  v9 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v9 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v10 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            v8);
  else
    v10 = v9(
            serviceProvider,
            &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            v8);
  v7 = v10;
  if ( v10 < 0 )
  {
    v31 = 42;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_positioners[1]);
  v11 = &this->_positioners[1];
  v12 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v12 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v13 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v11->ptr_);
  else
    v13 = v12(
            serviceProvider,
            &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v11->ptr_);
  v7 = v13;
  if ( v13 < 0 )
  {
    v31 = 43;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_positioners[4]);
  v14 = &this->_positioners[4];
  v15 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v15 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v16 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &IID_ILockScreenAppPositioner,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v14->ptr_);
  else
    v16 = v15(
            serviceProvider,
            &IID_ILockScreenAppPositioner,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v14->ptr_);
  v7 = v16;
  if ( v16 < 0 )
  {
    v31 = 44;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)this->_positioners);
  positioners = this->_positioners;
  v18 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v18 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v19 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&positioners->ptr_);
  else
    v19 = v18(
            serviceProvider,
            &GUID_4d510d1c_c108_4ff5_83cf_bb06f3a9d250,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&positioners->ptr_);
  v7 = v19;
  if ( v19 < 0 )
  {
    v31 = 45;
    goto LABEL_28;
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_positioners[2]);
  v20 = &this->_positioners[2];
  v21 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v21 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v22 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v20->ptr_);
  else
    v22 = v21(
            serviceProvider,
            &GUID_872c4837_95b9_4aed_8dd6_7d971253eaaa,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v20->ptr_);
  v7 = v22;
  if ( v22 < 0 )
  {
    v31 = 46;
    goto LABEL_28;
  }
  wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::ReportUsageToService(v24, v23, v25);
  v26 = (Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_positioners[3];
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(v26);
  v27 = (HRESULT (__fastcall *)(IServiceProvider *, const _GUID *, const _GUID *, void **))serviceProvider->QueryService;
  if ( (char *)v27 == (char *)CNonLockingImmersiveMonitor::QueryService )
    v28 = CNonLockingImmersiveMonitor::QueryService(
            serviceProvider,
            &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v26->ptr_);
  else
    v28 = v27(
            serviceProvider,
            &GUID_5129a4c9_ab2d_400d_a466_0363c76b4179,
            &GUID_ee010e17_919a_4068_868b_675acf787303,
            (void **)&v26->ptr_);
  v29 = v28;
  if ( v28 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x32u,
    "shell\\twinui\\shellpositioners\\lib\\permonitorshellpositionermanager.cpp",
    v28);
  return v29;
}
