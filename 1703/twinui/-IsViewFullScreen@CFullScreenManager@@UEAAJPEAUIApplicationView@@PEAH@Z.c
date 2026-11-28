/*
 * XREFs of ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180088B10
 * Callers:
 *     ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180088A80 (-IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z.c)
 *     ?EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FULL_SCREEN_ENTER_REASON@@@Z @ 0x1802817A0 (-EnterFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_MODE@@W4FUL.c)
 *     ?ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@@@Z @ 0x180281A30 (-ExitFullScreenForView@CFullScreenManager@@UEAAJPEAUIApplicationView@@W4FULL_SCREEN_EXIT_REASON@.c)
 * Callees:
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003A2A4 (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPosit.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___ @ 0x18007FA48 (ShellPositionerHelpers--PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::IsViewFullScreen(
        CFullScreenManager *this,
        IApplicationView *pView,
        int *pfFullScreen)
{
  IApplicationView_vtbl *v4; // rax
  wil::ReportingKind v7; // edx
  bool v8; // cl
  unsigned __int64 v9; // r8
  IUnknown *parray; // rcx
  HRESULT v11; // eax
  unsigned int v12; // ebx
  __int64 (*GetCurrentPositioner)(void); // rax
  int CurrentPositioner; // eax
  IShellPositionerPriority *ptr; // rcx
  CFullScreenManager::IsViewFullScreen::__l10::<lambda_0e86dbb9c8a51151a324bbd65f208a75> fn; // [rsp+20h] [rbp-20h] BYREF
  void *retaddr; // [rsp+58h] [rbp+18h]
  bool isHandledInternally; // [rsp+68h] [rbp+28h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> spPriority; // [rsp+70h] [rbp+30h] BYREF

  *pfFullScreen = 0;
  v4 = pView->__vftable;
  spPriority.ptr_ = 0LL;
  if ( v4->GetPositionerPriority(pView, &spPriority.ptr_) < 0 )
  {
LABEL_7:
    v12 = 0;
    goto LABEL_8;
  }
  isHandledInternally = 0;
  wil::Feature<__WilFeatureTraits_Feature_AddFullScreenOptionalHandlingToPositioners>::ReportUsageToService(v8, v7, v9);
  parray = (IUnknown *)this[-1]._notificationListeners._rgspCallbacks._parray;
  fn.isHandledInternally = &isHandledInternally;
  fn.pView = pView;
  fn.pfFullScreen = pfFullScreen;
  v11 = ShellPositionerHelpers::PerformCallbackOnView__lambda_0e86dbb9c8a51151a324bbd65f208a75___(parray, pView, &fn);
  v12 = v11;
  if ( v11 >= 0 )
  {
    if ( !isHandledInternally )
    {
      GetCurrentPositioner = (__int64 (*)(void))spPriority.ptr_->GetCurrentPositioner;
      if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
        CurrentPositioner = PositionerPriority::GetCurrentPositioner((PositionerPriority *)spPriority.ptr_);
      else
        CurrentPositioner = GetCurrentPositioner();
      *pfFullScreen = CurrentPositioner == 3;
    }
    goto LABEL_7;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0xEFu,
    "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
    v11);
LABEL_8:
  ptr = spPriority.ptr_;
  if ( spPriority.ptr_ )
  {
    spPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v12;
}
