/*
 * XREFs of ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18006C560
 * Callers:
 *     ?FrameworkViewTypeChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x18006CBB0 (-FrameworkViewTypeChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4FRAMEWORK_VIEW_TY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x1800588A0 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18006C340 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?ShouldHandleFrameworkViewTypeChange@CDesktopPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x180070910 (-ShouldHandleFrameworkViewTypeChange@CDesktopPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BB040 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x180415E54 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1804164B8 (-UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerP.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ShellPositionerManager::HandleFrameworkViewTypeChange(
        ShellPositionerManager *this,
        FRAMEWORK_VIEW_TYPE frameworkViewType,
        IApplicationView *view,
        IImmersiveMonitor *monitor)
{
  HRESULT PositionerPriorityForView; // eax
  unsigned int v9; // ebx
  IShellPositionerPriority *ptr; // rdi
  SHELL_POSITIONER_TYPE (__fastcall *GetCurrentPositioner)(IShellPositionerPriority *); // rax
  SHELL_POSITIONER_TYPE v12; // eax
  SHELL_POSITIONER_TYPE v13; // r15d
  const _GUID *v14; // r8
  HRESULT PositionerForMonitor; // eax
  IShellPositionerViewHandoff *v16; // rbx
  int (__fastcall *ShouldHandleFrameworkViewTypeChange)(IShellPositionerViewHandoff *, IApplicationView *, FRAMEWORK_VIEW_TYPE); // rax
  int v18; // eax
  HRESULT updated; // eax
  unsigned int v21; // edx
  SHELL_POSITIONER_TYPE v22; // edi
  const _GUID *v23; // r8
  HRESULT v24; // eax
  unsigned int v25; // edx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> newPriority; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> currentPositioner; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> currentPriority; // [rsp+48h] [rbp-18h] BYREF
  __int64 v30; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v30 = -2LL;
  currentPriority.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPriority);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, view, &currentPriority.ptr_);
  v9 = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x218u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerPriorityForView);
    goto LABEL_11;
  }
  ptr = currentPriority.ptr_;
  GetCurrentPositioner = currentPriority.ptr_->GetCurrentPositioner;
  if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
    v12 = (unsigned int)PositionerPriority::GetCurrentPositioner((PositionerPriority *)currentPriority.ptr_);
  else
    v12 = GetCurrentPositioner(currentPriority.ptr_);
  v13 = v12;
  currentPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPositioner);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           v13,
                           monitor,
                           v14,
                           (void **)&currentPositioner.ptr_);
  v9 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x21Du,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerForMonitor);
    goto LABEL_10;
  }
  v16 = currentPositioner.ptr_;
  ShouldHandleFrameworkViewTypeChange = currentPositioner.ptr_->ShouldHandleFrameworkViewTypeChange;
  if ( (char *)ShouldHandleFrameworkViewTypeChange == (char *)CDesktopPositioner::ShouldHandleFrameworkViewTypeChange )
  {
    v18 = CDesktopPositioner::ShouldHandleFrameworkViewTypeChange(
            (CDesktopPositioner *)currentPositioner.ptr_,
            view,
            frameworkViewType);
  }
  else
  {
    v18 = ShouldHandleFrameworkViewTypeChange(currentPositioner.ptr_, view, frameworkViewType);
    v16 = currentPositioner.ptr_;
  }
  if ( !v18 )
  {
    newPriority.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPriority);
    updated = ptr->Clone(ptr, &newPriority.ptr_);
    v9 = updated;
    if ( updated >= 0 )
    {
      updated = ShellPositionerManager::UpdatePositionerPriorityForFrameworkViewType(
                  this,
                  newPriority.ptr_,
                  view,
                  monitor,
                  frameworkViewType);
      v9 = updated;
      if ( updated >= 0 )
      {
        v22 = newPriority.ptr_->GetCurrentPositioner(newPriority.ptr_);
        newPositioner.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
        v24 = ShellPositionerManager::GetPositionerForMonitor(v22, monitor, v23, (void **)&newPositioner.ptr_);
        v9 = v24;
        if ( v24 >= 0 )
        {
          v24 = view->SetPositionerPriority(view, newPriority.ptr_);
          v9 = v24;
          if ( v24 >= 0 )
          {
            ShellPositionerManager::PerformPositionerHandoff(this, view, v13, v22);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPriority);
            goto LABEL_9;
          }
          v25 = 568;
        }
        else
        {
          v25 = 565;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v25,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          v24);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
LABEL_26:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPriority);
        goto LABEL_10;
      }
      v21 = 560;
    }
    else
    {
      v21 = 557;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v21,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      updated);
    goto LABEL_26;
  }
  v16->FrameworkViewTypeChangedForView(v16, view, frameworkViewType);
LABEL_9:
  v9 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPositioner);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPriority);
  return v9;
}
