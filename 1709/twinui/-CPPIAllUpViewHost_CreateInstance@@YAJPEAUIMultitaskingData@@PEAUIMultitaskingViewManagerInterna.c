/*
 * XREFs of ?CPPIAllUpViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUITabletModeViewManager@@AEBU_GUID@@PEAPEAX@Z @ 0x1802F1050
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800DC934 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UIExternalDragHost@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V?$CMultitaskingViewHostBase@UIPPIAllUpViewHost@@@@UIExternalDragHost@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x1802F0B30 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@V-$_ea_1802F0B30.c)
 *     ??$MakeAndInitialize@VCPPIAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Details@WRL@Microsoft@@YAJPEAPEAVCPPIAllUpViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUITabletModeViewManager@@@Z @ 0x1802F0C94 (--$MakeAndInitialize@VCPPIAllUpViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewMa.c)
 *     ?InternalRelease@?$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x1802F1394 (-InternalRelease@-$ComPtr@VCPPIAllUpViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CPPIAllUpViewHost_CreateInstance(
        IMultitaskingData *pMTVData,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        IMultitaskingViewVisibilityServiceInternal *pVisibilityService,
        ITabletModeViewManager *pTabletModeViewManager,
        const _GUID *ppv,
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IPPIAllUpViewHost>,IExternalDragHost> *spThis)
{
  void **v8; // rdi
  HRESULT v9; // eax
  unsigned int v10; // ebx
  HRESULT v11; // eax
  void *retaddr; // [rsp+58h] [rbp+18h]
  IMultitaskingData *v14; // [rsp+60h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *v15; // [rsp+68h] [rbp+28h] BYREF
  IApplicationViewSwitcher *v16; // [rsp+70h] [rbp+30h] BYREF
  IImmersiveAppCrusher *v17; // [rsp+78h] [rbp+38h] BYREF

  v17 = pAppCrusher;
  v16 = pViewSwitcher;
  v15 = pMTVManager;
  v14 = pMTVData;
  v8 = (void **)&spThis->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,CMultitaskingViewHostBase<IPPIAllUpViewHost>,IExternalDragHost>::CMultitaskingViewHostBase<IPPIAllUpViewHost>::Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IPPIAllUpViewHost,IMultitaskingViewHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveMonitorNotification>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::ChainInterfaces<IPPIAllUpViewHost,IMultitaskingViewHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveMonitorNotification>::Microsoft::WRL::ChainInterfaces<IPPIAllUpViewHost,IMultitaskingViewHost,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IPPIAllUpViewHost::IMultitaskingViewHost::IUnknown::__vftable;
  spThis = 0LL;
  *v8 = 0LL;
  Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewHost> *)&spThis);
  v9 = Microsoft::WRL::Details::MakeAndInitialize<CPPIAllUpViewHost,CPPIAllUpViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &,IMultitaskingViewVisibilityServiceInternal * &,ITabletModeViewManager * &>(
         (CPPIAllUpViewHost **)&spThis,
         &v14,
         &v15,
         &v16,
         &v17,
         &pVisibilityService,
         &pTabletModeViewManager);
  v10 = v9;
  if ( v9 >= 0 )
  {
    v11 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CMultitaskingViewHostBase<IPPIAllUpViewHost>,IExternalDragHost>>(
            spThis,
            &GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9,
            v8);
    v10 = v11;
    if ( v11 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0xCEu,
        "shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
        v11);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xCCu,
      "shell\\twinui\\multitaskingview\\lib\\ppiallupviewhost.cpp",
      v9);
  }
  Microsoft::WRL::ComPtr<CPPIAllUpViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewHost> *)&spThis);
  return v10;
}
