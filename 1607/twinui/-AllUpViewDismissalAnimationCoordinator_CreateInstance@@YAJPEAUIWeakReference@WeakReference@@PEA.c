/*
 * XREFs of ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180039F5C
 * Callers:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x1800196F4 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015E30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 *     ?InternalRelease@?$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180016938 (-InternalRelease@-$ComPtr@VAllUpViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x180039FFC (--$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakRefer.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewAnimation *a2,
        struct ISwitchItem *a3,
        const struct _GUID *a4,
        void **a5)
{
  void **v5; // rdi
  int v6; // ebx
  __int64 (__fastcall *v7)(__int64, const GUID *, void **); // rax
  int Interface; // eax
  int v10; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IWeakReference *v12; // [rsp+40h] [rbp+8h] BYREF
  struct IMultitaskingViewAnimation *v13; // [rsp+48h] [rbp+10h] BYREF
  struct ISwitchItem *v14; // [rsp+50h] [rbp+18h] BYREF
  __int64 (__fastcall ***v15)(__int64, const GUID *, void **); // [rsp+58h] [rbp+20h] BYREF

  v14 = a3;
  v13 = a2;
  v12 = a1;
  v5 = a5;
  v15 = 0LL;
  *a5 = 0LL;
  Microsoft::WRL::ComPtr<AllUpViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v15);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewDismissalAnimationCoordinator,AllUpViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &,ISwitchItem * &>(
         &v15,
         &v12,
         &v13,
         &v14);
  if ( v6 >= 0 )
  {
    v7 = **v15;
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
      Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                    (__int64)v15,
                    &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
                    v5);
    else
      Interface = v7((__int64)v15, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, v5);
    v6 = Interface;
    if ( Interface < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4A,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
        (const char *)(unsigned int)Interface,
        v10);
  }
  Microsoft::WRL::ComPtr<AllUpViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v15);
  return (unsigned int)v6;
}
