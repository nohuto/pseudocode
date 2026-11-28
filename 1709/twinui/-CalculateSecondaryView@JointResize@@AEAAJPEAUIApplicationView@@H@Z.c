/*
 * XREFs of ?CalculateSecondaryView@JointResize@@AEAAJPEAUIApplicationView@@H@Z @ 0x1800E00DC
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800E0280 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802AA3F0 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180009B2C (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18004DD20 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800D3BDC (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z @ 0x1800E0380 (-GetAdjacentHalfSnappedView@CShellSnapComponent@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??4?$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1801C57FC (--4-$ComPtr@UIAppLayout@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 */

__int64 __fastcall JointResize::CalculateSecondaryView(JointResize *this, IApplicationView *primaryView, int part)
{
  ISnapComponent *ptr; // rcx
  HRESULT (__fastcall *GetAdjacentHalfSnappedView)(ISnapComponent *, IApplicationView *, IApplicationView **); // rax
  int AdjacentHalfSnappedView; // eax
  unsigned int v9; // ebx
  IApplicationView *v10; // rcx
  bool v12; // zf
  HRESULT v13; // eax
  unsigned int v14; // edx
  void *retaddr; // [rsp+38h] [rbp+18h]
  Microsoft::WRL::ComPtr<IApplicationView> secondaryView; // [rsp+40h] [rbp+20h] BYREF
  Microsoft::WRL::ComPtr<IImmersiveMonitor> monitor; // [rsp+48h] [rbp+28h] BYREF

  secondaryView.ptr_ = 0LL;
  ptr = this->m_snapComponent.ptr_;
  GetAdjacentHalfSnappedView = ptr->GetAdjacentHalfSnappedView;
  if ( (char *)GetAdjacentHalfSnappedView == (char *)CShellSnapComponent::GetAdjacentHalfSnappedView )
    AdjacentHalfSnappedView = CShellSnapComponent::GetAdjacentHalfSnappedView(
                                (CShellSnapComponent *)ptr,
                                primaryView,
                                &secondaryView.ptr_);
  else
    AdjacentHalfSnappedView = GetAdjacentHalfSnappedView(ptr, primaryView, &secondaryView.ptr_);
  v9 = AdjacentHalfSnappedView;
  if ( AdjacentHalfSnappedView >= 0 )
  {
    if ( this->m_snapComponent.ptr_->IsViewHalfSnappedLeft(this->m_snapComponent.ptr_, primaryView) )
      v12 = part == 11;
    else
      v12 = part == 10;
    if ( !v12 )
    {
      v9 = -2147467259;
      goto LABEL_4;
    }
    monitor.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
    v13 = primaryView->GetMonitor(primaryView, (IImmersiveMonitor **)&monitor);
    v9 = v13;
    if ( v13 >= 0 )
    {
      v13 = monitor.ptr_->GetWorkArea(monitor.ptr_, &this->m_workArea);
      v9 = v13;
      if ( v13 >= 0 )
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
        v9 = 0;
        this->m_part = part;
        goto LABEL_19;
      }
      v14 = 685;
    }
    else
    {
      v14 = 683;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(retaddr, v14, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v13);
LABEL_19:
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&monitor);
  }
LABEL_4:
  v10 = secondaryView.ptr_;
  if ( secondaryView.ptr_ )
  {
    secondaryView.ptr_ = 0LL;
    v10->Release(v10);
  }
  return v9;
}
