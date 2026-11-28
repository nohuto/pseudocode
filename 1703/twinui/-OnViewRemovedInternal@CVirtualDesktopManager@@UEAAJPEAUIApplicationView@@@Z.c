/*
 * XREFs of ?OnViewRemovedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180067E40
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z @ 0x180066490 (-OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewRemovedInternal(CVirtualDesktopManager *this, IApplicationView *pView)
{
  CVirtualDesktopVisibilityPolicy *ptr; // rcx
  __int64 (__fastcall *OnViewRemoved)(CVirtualDesktopVisibilityPolicy *, IApplicationView *); // rax
  HRESULT v4; // eax
  unsigned int v5; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  ptr = (CVirtualDesktopVisibilityPolicy *)this->_spVisibilityPolicy.ptr_;
  OnViewRemoved = (__int64 (__fastcall *)(CVirtualDesktopVisibilityPolicy *, IApplicationView *))ptr->OnViewRemoved;
  if ( OnViewRemoved == CVirtualDesktopVisibilityPolicy::OnViewRemoved )
    v4 = CVirtualDesktopVisibilityPolicy::OnViewRemoved(ptr, pView);
  else
    v4 = OnViewRemoved(ptr, pView);
  v5 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x200u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v4);
  return v5;
}
