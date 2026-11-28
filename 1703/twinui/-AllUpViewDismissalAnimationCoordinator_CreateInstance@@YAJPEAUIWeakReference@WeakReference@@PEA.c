/*
 * XREFs of ?AllUpViewDismissalAnimationCoordinator_CreateInstance@@YAJPEAUIWeakReference@WeakReference@@PEAUIMultitaskingViewAnimation@@PEAUISwitchItem@@AEBU_GUID@@PEAPEAX@Z @ 0x180325548
 * Callers:
 *     ?_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z @ 0x18031AE64 (-_AnimateHideView@CAllUpViewHost@@AEAAXW4InvocationState@1@PEAUISwitchItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Details@WRL@Microsoft@@YAJPEAPEAVAllUpViewDismissalAnimationCoordinator@@AEAPEAUIWeakReference@WeakReference@@AEAPEAUIMultitaskingViewAnimation@@AEAPEAUISwitchItem@@@Z @ 0x180325338 (--$MakeAndInitialize@VAllUpViewDismissalAnimationCoordinator@@V1@AEAPEAUIWeakReference@WeakRefer.c)
 */

__int64 __fastcall AllUpViewDismissalAnimationCoordinator_CreateInstance(
        WeakReference::IWeakReference *host,
        IMultitaskingViewAnimation *invocationAnimation,
        ISwitchItem *itemSwitchedTo,
        const _GUID *ppv,
        void **host_0)
{
  void **v5; // rdi
  int v6; // ebx
  HRESULT v7; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  WeakReference::IWeakReference *arg1; // [rsp+40h] [rbp+8h] BYREF
  IMultitaskingViewAnimation *arg2; // [rsp+48h] [rbp+10h] BYREF
  ISwitchItem *arg3; // [rsp+50h] [rbp+18h] BYREF
  Microsoft::WRL::ComPtr<AllUpViewDismissalAnimationCoordinator> tempThis; // [rsp+58h] [rbp+20h] BYREF

  arg3 = itemSwitchedTo;
  arg2 = invocationAnimation;
  arg1 = host;
  v5 = host_0;
  tempThis.ptr_ = 0LL;
  *host_0 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempThis);
  v6 = Microsoft::WRL::Details::MakeAndInitialize<AllUpViewDismissalAnimationCoordinator,AllUpViewDismissalAnimationCoordinator,WeakReference::IWeakReference * &,IMultitaskingViewAnimation * &,ISwitchItem * &>(
         &tempThis.ptr_,
         &arg1,
         &arg2,
         &arg3);
  if ( v6 >= 0 )
  {
    v7 = tempThis.ptr_->QueryInterface(tempThis.ptr_, &GUID_b406b6c5_d8ab_475a_b797_5e5d2d5d22c4, v5);
    v6 = v7;
    if ( v7 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x4Au,
        "shell\\twinui\\multitaskingview\\lib\\allupviewdismissalanimationcoordinator.cpp",
        v7);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&tempThis);
  return (unsigned int)v6;
}
