/*
 * XREFs of ?SnapAssistViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@AEBU_GUID@@PEAPEAX@Z @ 0x1800185CC
 * Callers:
 *     ?AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z @ 0x180016AA0 (-AnimateDismissView@CSnapAssistViewHost@@UEAAXPEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@V?$SnapAssistViewAnimationCoordinatorBase@VMultitaskingViewDismissalAnimationCoordinator@@@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180015E30 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@V-$SnapAssistViewAnimationCoordinatorBase@VMulti.c)
 *     ?InternalRelease@?$ComPtr@VSnapAssistViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ @ 0x180015FBC (-InternalRelease@-$ComPtr@VSnapAssistViewDismissalAnimationCoordinator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Details@WRL@Microsoft@@YAJPEAPEAVSnapAssistViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@@Z @ 0x1800189E0 (--$MakeAndInitialize@VSnapAssistViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@Weak.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SnapAssistViewDismissalAnimationCoordinator_CreateInstance(
        struct IWeakReference *a1,
        struct IMultitaskingViewAnimation *a2,
        const struct _GUID *a3,
        void **a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  __int64 (__fastcall *v7)(__int64, const GUID *, void **); // rax
  int Interface; // eax
  unsigned __int64 v10; // r9
  __int64 v11; // rdx
  int v12; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  struct IWeakReference *v14; // [rsp+30h] [rbp+8h] BYREF
  struct IMultitaskingViewAnimation *v15; // [rsp+38h] [rbp+10h] BYREF
  __int64 (__fastcall ***v16)(__int64, const GUID *, void **); // [rsp+40h] [rbp+18h] BYREF

  v15 = a2;
  v14 = a1;
  *a4 = 0LL;
  v16 = 0LL;
  Microsoft::WRL::ComPtr<SnapAssistViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v16);
  v5 = Microsoft::WRL::Details::MakeAndInitialize<SnapAssistViewDismissalAnimationCoordinator,SnapAssistViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &>(
         &v16,
         &v14,
         &v15);
  v6 = v5;
  if ( v5 < 0 )
  {
    v10 = (unsigned int)v5;
    v11 = 22LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v11,
      (unsigned int)"shell\\twinui\\multitaskingview\\lib\\snapassistviewdismissalanimationcoordinator.cpp",
      (const char *)v10,
      v12);
    goto LABEL_5;
  }
  v7 = **v16;
  if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<SnapAssistViewAnimationCoordinatorBase<MultitaskingViewDismissalAnimationCoordinator>,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                  (__int64)v16,
                  &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4,
                  a4);
  else
    Interface = v7((__int64)v16, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, a4);
  v6 = Interface;
  if ( Interface < 0 )
  {
    v10 = (unsigned int)Interface;
    v11 = 23LL;
    goto LABEL_9;
  }
LABEL_5:
  Microsoft::WRL::ComPtr<SnapAssistViewDismissalAnimationCoordinator>::InternalRelease((__int64 *)&v16);
  return v6;
}
