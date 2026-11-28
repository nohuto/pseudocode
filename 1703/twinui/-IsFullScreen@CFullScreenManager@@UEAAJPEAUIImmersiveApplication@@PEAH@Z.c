/*
 * XREFs of ?IsFullScreen@CFullScreenManager@@UEAAJPEAUIImmersiveApplication@@PEAH@Z @ 0x180088A80
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPEAUIApplicationView@@@Z @ 0x1800426F8 (-GetViewForApplication@ApplicationViewHelpers@@YAJPEAUIUnknown@@PEAUIImmersiveApplication@@PEAPE.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z @ 0x180088B10 (-IsViewFullScreen@CFullScreenManager@@UEAAJPEAUIApplicationView@@PEAH@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFullScreenManager::IsFullScreen(
        CFullScreenManager *this,
        IImmersiveApplication *pApp,
        int *pfFullScreen)
{
  HRESULT ViewForApplication; // eax
  unsigned int v6; // ebx
  IApplicationView *ptr; // rcx
  unsigned int v9; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]
  Microsoft::WRL::ComPtr<IApplicationView> spView; // [rsp+30h] [rbp+8h] BYREF

  *pfFullScreen = 0;
  spView.ptr_ = 0LL;
  ViewForApplication = ApplicationViewHelpers::GetViewForApplication(
                         (IUnknown *)this[-1]._notificationListeners._rgspCallbacks._parray,
                         pApp,
                         &spView.ptr_);
  v6 = ViewForApplication;
  if ( ViewForApplication < 0 )
  {
    v9 = 276;
  }
  else
  {
    ViewForApplication = CFullScreenManager::IsViewFullScreen(this, spView.ptr_, pfFullScreen);
    v6 = ViewForApplication;
    if ( ViewForApplication >= 0 )
    {
      v6 = 0;
      goto LABEL_4;
    }
    v9 = 277;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\fullscreenmanager\\lib\\fullscreenmanager.cpp",
    ViewForApplication);
LABEL_4:
  ptr = spView.ptr_;
  if ( spView.ptr_ )
  {
    spView.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  return v6;
}
