/*
 * XREFs of ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340
 * Callers:
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ @ 0x18006C0B8 (-RecoverPriorities@ShellPositionerManager@@AEAAJXZ.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18006C464 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18006C560 (-HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicat.c)
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z @ 0x18006C684 (-HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplication.c)
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1804156B0 (-ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHEL.c)
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z @ 0x180415898 (-ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_T.c)
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z @ 0x180415B50 (-GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z @ 0x180416070 (-SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z @ 0x180072C70 (-PositionerPriority_CreateInstance@@YAJW4_TABLETMODESTATE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z @ 0x180418BF4 (-PositionerPriority_CreateInstance@@YAJKAEBU_GUID@@PEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellPositionerManager::GetPositionerPriorityForView(
        ShellPositionerManager *this,
        IApplicationView *view,
        IShellPositionerPriority **priority)
{
  IShellPositionerPriority *v6; // rcx
  unsigned int v7; // ebx
  IShellPositionerPriority *ptr; // rcx
  HWND WindowForView; // rax
  const _GUID *v11; // rdx
  unsigned int PropW; // eax
  IShellPositionerPriority *v13; // rcx
  HRESULT v14; // eax
  HRESULT Instance; // eax
  unsigned int v16; // edx
  void *retaddr; // [rsp+38h] [rbp+8h]
  Microsoft::WRL::ComPtr<IShellPositionerPriority> spPriority; // [rsp+48h] [rbp+18h] BYREF

  if ( priority )
    *priority = 0LL;
  spPriority.ptr_ = 0LL;
  if ( view->GetPositionerPriority(view, (IShellPositionerPriority **)&spPriority) >= 0 )
    goto LABEL_4;
  ptr = spPriority.ptr_;
  if ( spPriority.ptr_ )
  {
    spPriority.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  spPriority.ptr_ = 0LL;
  WindowForView = ApplicationViewHelpers::GetWindowForView(view);
  if ( WindowForView )
  {
    PropW = (unsigned int)GetPropW(WindowForView, L"ShellPositionerManager:PriorityList");
    if ( PropW )
    {
      Instance = PositionerPriority_CreateInstance(PropW, v11, (void **)&spPriority.ptr_);
      if ( Instance >= 0 )
        goto LABEL_19;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x3D3u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        Instance);
    }
  }
  v13 = spPriority.ptr_;
  if ( spPriority.ptr_ )
  {
    spPriority.ptr_ = 0LL;
    v13->Release(v13);
  }
  v14 = PositionerPriority_CreateInstance(this->m_tabletMode, v11, (void **)&spPriority.ptr_);
  v7 = v14;
  if ( v14 < 0 )
  {
    v16 = 831;
    goto LABEL_24;
  }
LABEL_19:
  v14 = view->SetPositionerPriority(view, spPriority.ptr_);
  v7 = v14;
  if ( v14 < 0 )
  {
    v16 = 835;
LABEL_24:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v16,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      v14);
    v6 = spPriority.ptr_;
    goto LABEL_9;
  }
LABEL_4:
  v6 = spPriority.ptr_;
  if ( priority )
  {
    if ( spPriority.ptr_ )
    {
      spPriority.ptr_->AddRef(spPriority.ptr_);
      v6 = spPriority.ptr_;
    }
    *priority = v6;
  }
  v7 = 0;
LABEL_9:
  if ( v6 )
  {
    spPriority.ptr_ = 0LL;
    v6->Release(v6);
  }
  return v7;
}
