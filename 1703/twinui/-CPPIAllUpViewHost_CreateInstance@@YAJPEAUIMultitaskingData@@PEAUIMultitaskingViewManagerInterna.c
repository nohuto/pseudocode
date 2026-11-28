/*
 * XREFs of ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x18031E110
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCPPIAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Z @ 0x18031DE60 (--$MakeAndInitialize@VCPPIAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewMa.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@U?$InterfaceList@UIExternalDragHost@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18031E224 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18031E224.c)
 *     ?InternalRelease@?$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18031E634 (-InternalRelease@-$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CPPIAllUpViewHost_CreateInstance(
        IMultitaskingData *pMTVData,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        IMultitaskingViewVisibilityServiceInternal *pVisibilityService,
        ITabletModeViewManager *pTabletModeViewManager,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IPPIAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil> >,0,1> *ppv,
        void **pMTVData_0)
{
  void **v8; // rdi
  HRESULT v9; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v11; // rcx
  bool *v12; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IPPIAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil> >,0,1> *v13; // rcx
  void *retaddr; // [rsp+58h] [rbp+18h]
  IMultitaskingData *arg1; // [rsp+60h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *arg2; // [rsp+68h] [rbp+28h] BYREF
  IApplicationViewSwitcher *arg3; // [rsp+70h] [rbp+30h] BYREF
  IImmersiveAppCrusher *arg4; // [rsp+78h] [rbp+38h] BYREF

  arg4 = pAppCrusher;
  arg3 = pViewSwitcher;
  arg2 = pMTVManager;
  arg1 = pMTVData;
  v8 = pMTVData_0;
  ppv = 0LL;
  *pMTVData_0 = 0LL;
  Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewHost> *)&ppv);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewHost,CPPIAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,IMultitaskingViewVisibilityServiceInternal * &,ITabletModeViewManager * &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageService,Microsoft::WRL::Details::InterfaceList<IObjectWithWindow,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&ppv,
         &arg1,
         &arg2,
         &arg3,
         &arg4,
         &pVisibilityService,
         &pTabletModeViewManager);
  CanCastTo = v9;
  if ( v9 >= 0 )
  {
    *v8 = 0LL;
    LOBYTE(pMTVData_0) = 0;
    if ( InlineIsEqualGUID(&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v13 = ppv;
      *v8 = ppv;
      v13->AddRef(v13);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<IPPIAllUpViewHost>,Microsoft::WRL::Details::InterfaceList<IExternalDragHost,Microsoft::WRL::Details::Nil>>,0,1>::CanCastTo(
                    ppv,
                    v11,
                    v8,
                    v12);
      if ( CanCastTo >= 0 && !(_BYTE)pMTVData_0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v8 + 8LL))(*v8);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xCEu,
        "shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewHost> *)&ppv);
  return (unsigned int)CanCastTo;
}
