/*
 * XREFs of ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z @ 0x1803E00D0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z @ 0x18004AAF0 (-GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPo.c)
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z @ 0x18004ADA8 (-PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationView@@@Z @ 0x180183558 (-GetApplicationFromView@ApplicationViewHelpers@@YAPEAUIImmersiveApplication@@PEAUIApplicationVie.c)
 *     ?PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@2@Z @ 0x1803E07A0 (-PerformPositionerHandoff@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAUIImmersiveMonit.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellPositionerManager::ChangeMonitor(
        ShellPositionerManager *this,
        IApplicationView *view,
        IImmersiveMonitor *oldMonitor,
        IImmersiveMonitor *newMonitor,
        SHELL_POSITIONER_TYPE newPositionerType)
{
  unsigned int v8; // ebx
  IImmersiveApplication *ApplicationFromView; // rsi
  ShellPositionerManager *v11; // r14
  HRESULT PositionerPriorityForView; // eax
  unsigned int v13; // edx
  IShellPositionerPriority *ptr; // rbx
  SHELL_POSITIONER_TYPE oldPositionerType; // r12d
  SHELL_POSITIONER_TYPE v16; // r15d
  Microsoft::WRL::ComPtr<IImmersiveApplication> app; // [rsp+30h] [rbp-10h] BYREF
  __int64 v18; // [rsp+38h] [rbp-8h]
  void *retaddr; // [rsp+78h] [rbp+38h]
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+88h] [rbp+48h] BYREF
  IImmersiveMonitor *v21; // [rsp+90h] [rbp+50h] BYREF

  v21 = oldMonitor;
  v18 = -2LL;
  if ( view )
  {
    ApplicationFromView = ApplicationViewHelpers::GetApplicationFromView(view);
    app.ptr_ = ApplicationFromView;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&app);
    if ( ApplicationFromView )
    {
      priority.ptr_ = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
      v11 = (ShellPositionerManager *)((char *)this - 88);
      PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(v11, view, &priority.ptr_);
      v8 = PositionerPriorityForView;
      if ( PositionerPriorityForView >= 0 )
      {
        ptr = priority.ptr_;
        oldPositionerType = priority.ptr_->GetCurrentPositioner(priority.ptr_);
        v16 = newPositionerType;
        if ( oldPositionerType != newPositionerType )
        {
          ptr->AddPositioner(ptr, newPositionerType);
          ShellPositionerManager::PersistPositionerPriority(v11, view);
        }
        if ( v21
          || (PositionerPriorityForView = view->GetMonitor(view, &v21),
              v8 = PositionerPriorityForView,
              PositionerPriorityForView >= 0) )
        {
          ApplicationFromView->SetMonitor(ApplicationFromView, newMonitor, MCF_FORCE);
          PositionerPriorityForView = ShellPositionerManager::PerformPositionerHandoff(
                                        v11,
                                        view,
                                        v21,
                                        newMonitor,
                                        oldPositionerType,
                                        v16);
          v8 = PositionerPriorityForView;
          if ( PositionerPriorityForView >= 0 )
          {
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
            Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
            return 0LL;
          }
          v13 = 399;
        }
        else
        {
          v13 = 387;
        }
      }
      else
      {
        v13 = 375;
      }
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v13,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        PositionerPriorityForView);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
    }
    else
    {
      v8 = -2147467263;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x172u,
        "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        -2147467263);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&app);
    return v8;
  }
  if ( oldMonitor )
  {
    v8 = -2147467263;
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x16Cu,
      "shell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      -2147467263);
    return v8;
  }
  return 0LL;
}
