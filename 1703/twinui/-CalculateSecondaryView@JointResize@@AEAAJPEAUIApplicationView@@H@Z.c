/*
 * XREFs of ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1802D49E0
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802D5540 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800B5C40 (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D9B64 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall JointResize::CalculateSecondaryView(JointResize *this, IApplicationView *primaryView, int part)
{
  ISnapComponent *ptr; // rbx
  int v7; // ebx
  bool v8; // zf
  HRESULT v9; // eax
  unsigned int v10; // edx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IApplicationView> secondaryView; // [rsp+58h] [rbp+38h] BYREF

  ptr = this->m_snapComponent.ptr_;
  secondaryView.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&secondaryView);
  v7 = ptr->GetAdjacentHalfSnappedView(ptr, primaryView, &secondaryView.ptr_);
  if ( v7 >= 0 )
  {
    if ( this->m_snapComponent.ptr_->IsViewHalfSnappedLeft(this->m_snapComponent.ptr_, primaryView) )
      v8 = part == 11;
    else
      v8 = part == 10;
    if ( !v8 )
    {
      v7 = -2147467259;
      goto LABEL_14;
    }
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v9 = primaryView->GetMonitor(primaryView, (IImmersiveMonitor **)&monitor);
    v7 = v9;
    if ( v9 >= 0 )
    {
      v9 = monitor.ptr_->GetWorkArea(monitor.ptr_, &this->m_workArea);
      v7 = v9;
      if ( v9 >= 0 )
      {
        this->m_primaryWindow = ApplicationViewHelpers::GetWindowForView(primaryView);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->m_primaryView, (IAppLayoutItem *)primaryView);
        Microsoft::WRL::ComPtr<IApplicationView>::operator=(
          (Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&this->m_secondaryView,
          (const Microsoft::WRL::ComPtr<IMultitaskingViewElement> *)&secondaryView);
        this->m_secondaryWindow = ApplicationViewHelpers::GetWindowForView(secondaryView.ptr_);
        Microsoft::WRL::ComPtr<IAppLayout>::operator=(
          (Microsoft::WRL::ComPtr<IAppLayout> *)&this->m_monitor,
          (const Microsoft::WRL::ComPtr<IAppLayout> *)&monitor);
        v7 = 0;
        this->m_part = part;
        goto LABEL_13;
      }
      v10 = 685;
    }
    else
    {
      v10 = 683;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v10, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v9);
LABEL_13:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
LABEL_14:
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&secondaryView);
  return (unsigned int)v7;
}
