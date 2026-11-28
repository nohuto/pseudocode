/*
 * XREFs of ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8
 * Callers:
 *     ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180017E50 (-OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 *     ?PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x180067C20 (-PlaceOrphanedViewsInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___ @ 0x180480408 (CVirtualDesktopManager--_OnViewAdded__lambda_06ee4ba61ef1a8dcc1e90e188f0cec6f___.c)
 *     ?MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180481450 (-MoveViewToHolographicDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z @ 0x1804834F0 (-SwitchDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@@Z.c)
 *     ?ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x1804838E0 (-ViewVisibilityUpdatedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1804839F4 (-_MoveViewToDesktop@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     ?_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180483A94 (-_PropagateVisibilityPolicyToOwnershipTree@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x1800664B0 (-IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::_UpdateViewVisibility(
        CVirtualDesktopManager *this,
        IApplicationView *pView,
        IVirtualDesktop *pCurrentDesktop)
{
  CVirtualDesktopVisibilityPolicy *ptr; // rcx
  __int64 (*IsVisible)(void); // rax
  char v8; // al
  char v9; // di
  HRESULT v10; // eax
  unsigned int v11; // esi
  HRESULT v12; // eax
  void *retaddr; // [rsp+38h] [rbp+0h]
  int fIsHighZOrderBand; // [rsp+40h] [rbp+8h] BYREF

  ptr = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
  IsVisible = (__int64 (*)(void))ptr->IsVisible;
  if ( (char *)IsVisible == (char *)CVirtualDesktopVisibilityPolicy::IsVisible )
    v8 = CVirtualDesktopVisibilityPolicy::IsVisible(ptr, pView, pCurrentDesktop);
  else
    v8 = IsVisible();
  v9 = v8;
  v10 = pView->SetCloak(pView, AVCT_VIRTUAL_DESKTOP, v8 == 0);
  v11 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x216u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v10);
    return v11;
  }
  else
  {
    if ( v9 )
    {
      v12 = pView->IsInHighZOrderBand(pView, &fIsHighZOrderBand);
      if ( v12 < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          0x21Fu,
          "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
          v12);
      }
      else if ( fIsHighZOrderBand )
      {
        this->_spVisibilityPolicy.ptr_->SetCurrentDesktopForHighZBandView(
          this->_spVisibilityPolicy.ptr_,
          pView,
          pCurrentDesktop);
      }
    }
    return 0LL;
  }
}
