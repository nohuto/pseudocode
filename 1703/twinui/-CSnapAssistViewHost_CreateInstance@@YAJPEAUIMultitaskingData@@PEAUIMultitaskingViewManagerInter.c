/*
 * XREFs of ?CSnapAssistViewHost_CreateInstance@@YAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x18031C88C
 * Callers:
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D3744 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCSnapAssistViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnapAssistViewHost@@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIMultitaskingViewVisibilityServiceInternal@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x18031C354 (--$MakeAndInitialize@VCSnapAssistViewHost@@V1@AEAPEAUIMultitaskingData@@AEAPEAUIMultitaskingView.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@V?$CMultitaskingViewHostBase@UISnapAssistViewHost@@@@U?$InterfaceList@UIInvocationAnimationHost@@U?$InterfaceList@UIAnimatedDismissableHost@@U?$InterfaceList@UIDismissalAnimationHost@@U?$InterfaceList@V?$VirtualDesktopNotificationBase@UIVirtualDesktopNotification@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$0A@$00@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18031C9FC (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceL_ea_18031C9FC.c)
 *     ?InternalRelease@?$ComPtr@VCSnapAssistViewHost@@@WRL@Microsoft@@IEAAKXZ @ 0x18031CE58 (-InternalRelease@-$ComPtr@VCSnapAssistViewHost@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSnapAssistViewHost_CreateInstance(
        IMultitaskingData *pMTVData,
        IMultitaskingViewManagerInternal *pMTVManager,
        IMultitaskingViewVisibilityServiceInternal *pMTVVisibilityService,
        IImmersiveAppCrusher *pAppCrusher,
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil> > > > >,0,1> *ppv,
        void **pMTVData_0)
{
  void **v6; // rdi
  HRESULT v7; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v9; // rcx
  bool *v10; // r9
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil> > > > >,0,1> *v11; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  IMultitaskingData *arg1; // [rsp+50h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *arg2; // [rsp+58h] [rbp+28h] BYREF
  IMultitaskingViewVisibilityServiceInternal *arg3; // [rsp+60h] [rbp+30h] BYREF
  IImmersiveAppCrusher *arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = pAppCrusher;
  arg3 = pMTVVisibilityService;
  arg2 = pMTVManager;
  arg1 = pMTVData;
  v6 = pMTVData_0;
  ppv = 0LL;
  *pMTVData_0 = 0LL;
  Microsoft::WRL::ComPtr<CSnapAssistViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewHost> *)&ppv);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CSnapAssistViewHost,CSnapAssistViewHost,IMultitaskingData * &,IMultitaskingViewManagerInternal * &,IMultitaskingViewVisibilityServiceInternal * &,IImmersiveAppCrusher * &>(
         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::InterfaceList<IImmersiveApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveAppCrusherNotification,Microsoft::WRL::Details::InterfaceList<IHostedApplicationNotification,Microsoft::WRL::Details::InterfaceList<IBackStackApplicationNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::Nil> > > > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> **)&ppv,
         &arg1,
         &arg2,
         &arg3,
         &arg4);
  CanCastTo = v7;
  if ( v7 >= 0 )
  {
    *v6 = 0LL;
    LOBYTE(pMTVData_0) = 0;
    if ( InlineIsEqualGUID(&GUID_49484dfc_13ca_4d28_aa1b_981c61ed37c9, &GUID_00000000_0000_0000_c000_000000000046) )
    {
      v11 = ppv;
      *v6 = ppv;
      v11->AddRef(v11);
      CanCastTo = 0;
    }
    else
    {
      CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CMultitaskingViewHostBase<ISnapAssistViewHost>,Microsoft::WRL::Details::InterfaceList<IInvocationAnimationHost,Microsoft::WRL::Details::InterfaceList<IAnimatedDismissableHost,Microsoft::WRL::Details::InterfaceList<IDismissalAnimationHost,Microsoft::WRL::Details::InterfaceList<VirtualDesktopNotificationBase<IVirtualDesktopNotification>,Microsoft::WRL::Details::Nil>>>>>,0,1>::CanCastTo(
                    ppv,
                    v9,
                    v6,
                    v10);
      if ( CanCastTo >= 0 && !(_BYTE)pMTVData_0 )
        (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
    }
    if ( CanCastTo < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x11Au,
        "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
        CanCastTo);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x119u,
      "shell\\twinui\\multitaskingview\\lib\\snapassistviewhost.cpp",
      v7);
  }
  Microsoft::WRL::ComPtr<CSnapAssistViewHost>::InternalRelease((Microsoft::WRL::ComPtr<CSnapAssistViewHost> *)&ppv);
  return (unsigned int)CanCastTo;
}
