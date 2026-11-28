/*
 * XREFs of ?RuntimeClassInitialize@CSnappedWindow@@QEAAJPEAUIImmersiveMonitor@@PEAUIApplicationView@@@Z @ 0x180428254
 * Callers:
 *     ??$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Details@WRL@Microsoft@@YAJPEAPEAVCSnappedWindow@@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Z @ 0x180427E68 (--$MakeAndInitialize@VCSnappedWindow@@V1@AEAPEAUIImmersiveMonitor@@AEAPEAUIApplicationView@@@Det.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x180025590 (-CanMaximizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z @ 0x180025D10 (--4-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEAAAEAV012@PEAUIApplicationView@@@Z.c)
 *     ?ReportUsageToService@?$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4ReportingKind@2@_K@Z @ 0x18003878C (-ReportUsageToService@-$Feature@U__WilFeatureTraits_Feature_CompactOverlayMode@@@wil@@CAX_NW4Rep.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z @ 0x18009F718 (--4-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveMonitor@@@Z.c)
 *     ?IsEmpty@CRect@Geometry@@QEBA_NXZ @ 0x1800B92D0 (-IsEmpty@CRect@Geometry@@QEBA_NXZ.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z @ 0x1801A4630 (-CanResizeView@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z.c)
 *     ?DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA?AW4SnapRegion@@AEBUCRect@Geometry@@PEAUIImmersiveMonitor@@@Z @ 0x180426C4C (-DetermineSnapRegionFromMonitorWorkArea@SnapLayoutHelpers@@YA-AW4SnapRegion@@AEBUCRect@Geometry@.c)
 */

__int64 __fastcall CSnappedWindow::RuntimeClassInitialize(
        CSnappedWindow *this,
        IImmersiveMonitor *pMonitor,
        IAppLayoutItem *pAppView)
{
  Microsoft::WRL::ComPtr<IApplicationView> *p_spAppView; // r14
  bool v7; // bp
  wil::ReportingKind v8; // edx
  bool v9; // cl
  unsigned __int64 v10; // r8
  char CanResizeView; // al
  IApplicationView *ptr; // rcx
  bool v13; // bl
  HWND WindowForView; // rax
  IApplicationView *v15; // rcx
  IImmersiveMonitor_vtbl *v16; // rax
  HRESULT v17; // eax
  unsigned int v18; // ebx
  Microsoft::WRL::ComPtr<IShellPositionerPriority> priority; // [rsp+20h] [rbp-58h] BYREF
  Geometry::CRect rcWorkArea; // [rsp+28h] [rbp-50h] BYREF
  Geometry::CRect rcPosition; // [rsp+38h] [rbp-40h] BYREF
  void *retaddr; // [rsp+78h] [rbp+0h]

  p_spAppView = &this->_spAppView;
  Microsoft::WRL::ComPtr<IApplicationView>::operator=(&this->_spAppView, pAppView);
  Microsoft::WRL::ComPtr<IImmersiveMonitor>::operator=(&this->_spMonitor, pMonitor);
  v7 = 0;
  wil::Feature<__WilFeatureTraits_Feature_CompactOverlayMode>::ReportUsageToService(v9, v8, v10);
  priority.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
  if ( ((int (__fastcall *)(IAppLayoutItem *, Microsoft::WRL::ComPtr<IShellPositionerPriority> *))pAppView->__vftable[2].GetRect)(
         pAppView,
         &priority) >= 0 )
    v7 = priority.ptr_->GetCurrentPositioner(priority.ptr_) == SPT_COMPACTOVERLAY;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&priority);
  if ( !v7 )
  {
    CanResizeView = ApplicationViewHelpers::CanResizeView(p_spAppView->ptr_);
    ptr = p_spAppView->ptr_;
    v13 = 0;
    this->_fCanResize = CanResizeView;
    WindowForView = ApplicationViewHelpers::GetWindowForView(ptr);
    if ( WindowForView )
      v13 = (GetWindowLongPtrW(WindowForView, -16) & 0x20000) != 0;
    v15 = p_spAppView->ptr_;
    this->_fCanMinimize = v13;
    this->_fCanMaximize = ApplicationViewHelpers::CanMaximizeView(v15);
  }
  v16 = pMonitor->__vftable;
  *(_QWORD *)&rcWorkArea.left = 0LL;
  *(_QWORD *)&rcWorkArea.right = 0LL;
  v17 = v16->GetWorkArea(pMonitor, &rcWorkArea);
  v18 = v17;
  if ( v17 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x4Eu,
      "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      v17);
    return v18;
  }
  this->GetExtendedFramePosition(this, &rcPosition);
  if ( Geometry::CRect::IsEmpty(&rcPosition) )
  {
    v18 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x51u,
      "shell\\twinui\\snapcomponent\\lib\\snappedwindow.cpp",
      -2147418113);
    return v18;
  }
  this->_snapRegion = SnapLayoutHelpers::DetermineSnapRegionFromMonitorWorkArea(&rcPosition, pMonitor);
  return 0LL;
}
