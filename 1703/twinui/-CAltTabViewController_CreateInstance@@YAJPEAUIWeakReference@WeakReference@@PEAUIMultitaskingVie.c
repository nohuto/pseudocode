/*
 * XREFs of ?CAltTabViewController_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@AEBU_GUID@@PEAPEAX@Z @ 0x1800D5870
 * Callers:
 *     ?RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManagerInternal@@PEAUIApplicationViewSwitcher@@PEAUIImmersiveAppCrusher@@PEAUIMultitaskingViewVisibilityServiceInternal@@PEAUIMultitaskingViewGestureState@@@Z @ 0x1800D4C38 (-RuntimeClassInitialize@CAltTabViewHost@@QEAAJPEAUIMultitaskingData@@PEAUIMultitaskingViewManage.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     InlineIsEqualGUID @ 0x180057050 (InlineIsEqualGUID.c)
 *     ?InternalRelease@?$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ @ 0x1800D5850 (-InternalRelease@-$ComPtr@VCAltTabViewController@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Details@WRL@Microsoft@@YAJPEAPEAVCAltTabViewController@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewManagerInternal@@AEAPEAUIApplicationViewSwitcher@@AEAPEAUIImmersiveAppCrusher@@@Z @ 0x1800FBB94 (--$MakeAndInitialize@VCAltTabViewController@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMul.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIFrameInteractionEvents@@U?$InterfaceList@UISwitchItemController@@U?$InterfaceList@UIDismissAnimationController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18018704C (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIFrameIn.c)
 */

__int64 __fastcall CAltTabViewController_CreateInstance(
        WeakReference::IWeakReference *pMTVHost,
        IMultitaskingViewManagerInternal *pMTVManager,
        IApplicationViewSwitcher *pViewSwitcher,
        IImmersiveAppCrusher *pAppCrusher,
        const _GUID *ppv,
        void **spThis)
{
  void **v6; // rdi
  HRESULT v7; // eax
  HRESULT CanCastTo; // ebx
  const _GUID *v9; // rcx
  const _GUID *v10; // r9
  const _GUID *v11; // rdx
  bool *v12; // r9
  void **v14; // rcx
  void *retaddr; // [rsp+48h] [rbp+18h]
  WeakReference::IWeakReference *arg1; // [rsp+50h] [rbp+20h] BYREF
  IMultitaskingViewManagerInternal *arg2; // [rsp+58h] [rbp+28h] BYREF
  IApplicationViewSwitcher *arg3; // [rsp+60h] [rbp+30h] BYREF
  IImmersiveAppCrusher *arg4; // [rsp+68h] [rbp+38h] BYREF

  arg4 = pAppCrusher;
  arg3 = pViewSwitcher;
  arg2 = pMTVManager;
  arg1 = pMTVHost;
  v6 = spThis;
  spThis = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  v7 = Microsoft::WRL::Details::MakeAndInitialize<CAltTabViewController,CAltTabViewController,WeakReference::IWeakReference * &,IMultitaskingViewManagerInternal * &,IApplicationViewSwitcher * &,IImmersiveAppCrusher * &>(
         (CAltTabViewController **)&spThis,
         &arg1,
         &arg2,
         &arg3,
         &arg4);
  CanCastTo = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x59u,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp",
      v7);
    goto LABEL_8;
  }
  *v6 = 0LL;
  if ( InlineIsEqualGUID(&GUID_66ac636f_a9ef_413d_b08e_f926afaa37f9, &GUID_00000000_0000_0000_c000_000000000046) )
  {
    v14 = spThis;
    *v6 = spThis;
    (*((void (__fastcall **)(void **))*v14 + 1))(v14);
    CanCastTo = 0;
  }
  else
  {
    if ( InlineIsEqualGUID(v9, v10) )
    {
      CanCastTo = 0;
      *v6 = spThis;
LABEL_5:
      (*(void (__fastcall **)(void *))(*(_QWORD *)*v6 + 8LL))(*v6);
      goto LABEL_6;
    }
    CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil>>>,1,0>::CanCastTo(
                  (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IFrameInteractionEvents,Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::InterfaceList<IDismissAnimationController,Microsoft::WRL::Details::Nil> > >,1,0> *)(spThis + 1),
                  v11,
                  v6,
                  v12);
    if ( CanCastTo >= 0 )
      goto LABEL_5;
  }
LABEL_6:
  if ( CanCastTo < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x5Au,
      "shell\\twinui\\multitaskingview\\lib\\alttabviewcontroller.cpp",
      CanCastTo);
LABEL_8:
  Microsoft::WRL::ComPtr<CAltTabViewController>::InternalRelease((Microsoft::WRL::ComPtr<CPPIAllUpViewController> *)&spThis);
  return (unsigned int)CanCastTo;
}
