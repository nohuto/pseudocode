/*
 * XREFs of ?UpdateSizeConstraints@JointResize@@AEAAXUtagSIZE@@0@Z @ 0x1802D5EE8
 * Callers:
 *     ?OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z @ 0x18007C290 (-OnSizeConstraintsQueried@JointResize@@UEAAXPEAUIApplicationView@@UtagSIZE@@1@Z.c)
 *     _lambda_a32dbabbfc6b0364fbf3531478a147ca_::operator() @ 0x1802D4684 (_lambda_a32dbabbfc6b0364fbf3531478a147ca_--operator().c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z @ 0x18006E554 (-GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::UpdateSizeConstraints(JointResize *this, tagSIZE minSize, tagSIZE maxSize)
{
  tagSIZE v4; // rbx
  IApplicationView *ptr; // rcx
  HRESULT v7; // eax
  HWND WindowForView; // rax
  tagSIZE v9; // [rsp+30h] [rbp-30h]
  Geometry::CRect extendedRect; // [rsp+38h] [rbp-28h] BYREF
  Geometry::CRect windowRect; // [rsp+48h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+18h]

  v4 = minSize;
  v9 = minSize;
  if ( this->m_primaryWindow )
  {
    ptr = this->m_secondaryView.ptr_;
    extendedRect = 0LL;
    v7 = ptr->GetExtendedFramePosition(ptr, &extendedRect);
    if ( v7 >= 0 )
    {
      WindowForView = ApplicationViewHelpers::GetWindowForView(this->m_secondaryView.ptr_);
      if ( WindowForView )
      {
        windowRect = 0LL;
        if ( GetWindowRect(WindowForView, &windowRect) )
        {
          v9.cx += windowRect.left + extendedRect.right - windowRect.right - extendedRect.left;
          v4 = v9;
        }
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(retaddr, 0x2E2u, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
    }
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))this->m_windowManagementEvents.ptr_->UpdateSizeConstraints)(
      this->m_windowManagementEvents.ptr_,
      this->m_primaryWindow,
      v4,
      maxSize);
  }
}
