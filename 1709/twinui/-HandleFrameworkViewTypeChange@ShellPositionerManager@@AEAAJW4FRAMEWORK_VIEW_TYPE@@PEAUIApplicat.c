/*
 * XREFs of ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z @ 0x18004B6BC
 * Callers:
 *     ?FrameworkViewTypeChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x18004B220 (-FrameworkViewTypeChanged@ShellPositionerManager@@UEAAJPEAUIApplicationView@@W4FRAMEWORK_VIEW_TY.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ShouldHandleFrameworkViewTypeChange@CDesktopPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x180043010 (-ShouldHandleFrameworkViewTypeChange@CDesktopPositioner@@UEAAHPEAUIApplicationView@@W4FRAMEWORK_.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18004AAF0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?GetCurrentPositioner@PositionerPriority@@UEAA?AW4SHELL_POSITIONER_TYPE@@XZ @ 0x18004BD60 (-GetCurrentPositioner@PositionerPriority@@UEAA-AW4SHELL_POSITIONER_TYPE@@XZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@AEBU_GUID@@PEAPEAX@Z @ 0x1800A1ED4 (-GetPositionerForMonitor@ShellPositionerManager@@CAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonit.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@1@Z @ 0x1803E0874 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_.c)
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z @ 0x1803E0EF0 (-UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerP.c)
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
  HRESULT PositionerForMonitor; // eax
  IShellPositionerViewHandoff *v15; // rbx
  int (__fastcall *ShouldHandleFrameworkViewTypeChange)(IShellPositionerViewHandoff *, IApplicationView *, FRAMEWORK_VIEW_TYPE); // rax
  int v17; // eax
  HRESULT updated; // eax
  unsigned int v20; // edx
  SHELL_POSITIONER_TYPE v21; // edi
  HRESULT v22; // eax
  unsigned int v23; // edx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> newPriority; // [rsp+30h] [rbp-30h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> currentPositioner; // [rsp+38h] [rbp-28h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerViewHandoff> newPositioner; // [rsp+40h] [rbp-20h] BYREF
  Microsoft::WRL::ComPtr<IShellPositionerPriority> currentPriority; // [rsp+48h] [rbp-18h] BYREF
  __int64 v28; // [rsp+50h] [rbp-10h]
  void *retaddr; // [rsp+88h] [rbp+28h]

  v28 = -2LL;
  currentPriority.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPriority);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, view, &currentPriority.ptr_);
  v9 = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x220u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerPriorityForView);
    goto LABEL_11;
  }
  ptr = currentPriority.ptr_;
  GetCurrentPositioner = currentPriority.ptr_->GetCurrentPositioner;
  if ( (char *)GetCurrentPositioner == (char *)PositionerPriority::GetCurrentPositioner )
    v12 = PositionerPriority::GetCurrentPositioner((PositionerPriority *)currentPriority.ptr_);
  else
    v12 = GetCurrentPositioner(currentPriority.ptr_);
  v13 = v12;
  currentPositioner.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPositioner);
  PositionerForMonitor = ShellPositionerManager::GetPositionerForMonitor(
                           v13,
                           monitor,
                           &GUID_ee010e17_919a_4068_868b_675acf787303,
                           (void **)&currentPositioner.ptr_);
  v9 = PositionerForMonitor;
  if ( PositionerForMonitor < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x225u,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      PositionerForMonitor);
    goto LABEL_10;
  }
  v15 = currentPositioner.ptr_;
  ShouldHandleFrameworkViewTypeChange = currentPositioner.ptr_->ShouldHandleFrameworkViewTypeChange;
  if ( (char *)ShouldHandleFrameworkViewTypeChange == (char *)CDesktopPositioner::ShouldHandleFrameworkViewTypeChange )
  {
    v17 = CDesktopPositioner::ShouldHandleFrameworkViewTypeChange(
            (CDesktopPositioner *)currentPositioner.ptr_,
            view,
            frameworkViewType);
  }
  else
  {
    v17 = ShouldHandleFrameworkViewTypeChange(currentPositioner.ptr_, view, frameworkViewType);
    v15 = currentPositioner.ptr_;
  }
  if ( !v17 )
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
        v21 = newPriority.ptr_->GetCurrentPositioner(newPriority.ptr_);
        newPositioner.ptr_ = 0LL;
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
        v22 = ShellPositionerManager::GetPositionerForMonitor(
                v21,
                monitor,
                &GUID_ee010e17_919a_4068_868b_675acf787303,
                (void **)&newPositioner.ptr_);
        v9 = v22;
        if ( v22 >= 0 )
        {
          v22 = view->SetPositionerPriority(view, newPriority.ptr_);
          v9 = v22;
          if ( v22 >= 0 )
          {
            ShellPositionerManager::PerformPositionerHandoff(this, view, v13, v21);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPriority);
            goto LABEL_9;
          }
          v23 = 576;
        }
        else
        {
          v23 = 573;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          v23,
          "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
          v22);
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPositioner);
LABEL_26:
        Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&newPriority);
        goto LABEL_10;
      }
      v20 = 568;
    }
    else
    {
      v20 = 565;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v20,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      updated);
    goto LABEL_26;
  }
  v15->FrameworkViewTypeChangedForView(v15, view, frameworkViewType);
LABEL_9:
  v9 = 0;
LABEL_10:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPositioner);
LABEL_11:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&currentPriority);
  return v9;
}
