/*
 * XREFs of ?OnViewRemovedFromSwitchersInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180017E50
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x180066490 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 *     ?_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180067EC8 (-_UpdateViewVisibility@CVirtualDesktopManager@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewRemovedFromSwitchersInternal(
        CVirtualDesktopManager *this,
        IApplicationView *pView)
{
  CVirtualDesktopVisibilityPolicy *ptr; // rcx
  __int64 (*OnViewRemoved)(void); // rax
  HRESULT v6; // eax
  unsigned int v7; // ebx
  HRESULT updated; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
  OnViewRemoved = (__int64 (*)(void))ptr->OnViewRemoved;
  if ( (char *)OnViewRemoved == (char *)CVirtualDesktopVisibilityPolicy::OnViewRemoved )
    v6 = CVirtualDesktopVisibilityPolicy::OnViewRemoved(ptr, pView);
  else
    v6 = OnViewRemoved();
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1F7u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v6);
  }
  else
  {
    updated = CVirtualDesktopManager::_UpdateViewVisibility(this, pView, this->_spCurrentDesktop.ptr_);
    v7 = updated;
    if ( updated < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x1F8u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
        updated);
  }
  return v7;
}
