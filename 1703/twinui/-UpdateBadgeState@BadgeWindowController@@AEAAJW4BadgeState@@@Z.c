/*
 * XREFs of ?UpdateBadgeState@BadgeWindowController@@AEAAJW4BadgeState@@@Z @ 0x18025B320
 * Callers:
 *     _lambda_aff36e1aab12392b96130f55af75d6fe_::operator() @ 0x180258DF8 (_lambda_aff36e1aab12392b96130f55af75d6fe_--operator().c)
 *     ?OnInvoked@BadgeWindowController@@UEAAJXZ @ 0x18025A170 (-OnInvoked@BadgeWindowController@@UEAAJXZ.c)
 *     ?UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ @ 0x18025B254 (-UpdateBadgePositionAndShowCollapsed@BadgeWindowController@@AEAAJXZ.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x180259310 (-ComputeCollapsedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadg.c)
 *     ?ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadgePosition@@@Z @ 0x1802594F0 (-ComputeExpandedBadgePositionForView@BadgeWindowController@@UEAAJPEAUIApplicationView@@PEAUBadge.c)
 */

__int64 __fastcall BadgeWindowController::UpdateBadgeState(BadgeWindowController *this, BadgeState state)
{
  bool v2; // zf
  IApplicationView *ptr; // rdx
  HRESULT v5; // edi
  unsigned int v6; // edx
  HRESULT v8; // eax
  unsigned int v9; // ebx
  BadgePosition position; // [rsp+20h] [rbp-38h] BYREF
  void *retaddr; // [rsp+58h] [rbp+0h]

  v2 = state == Expanded;
  ptr = this->m_targetView.ptr_;
  memset(&position, 0, 25);
  position.scaleFactor = 100;
  if ( v2 )
  {
    v5 = BadgeWindowController::ComputeExpandedBadgePositionForView(this, ptr, &position);
    if ( v5 < 0 )
    {
      v6 = 769;
LABEL_4:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v6,
        "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
        v5);
      return (unsigned int)v5;
    }
  }
  else
  {
    v5 = BadgeWindowController::ComputeCollapsedBadgePositionForView(this, ptr, &position);
    if ( v5 < 0 )
    {
      v6 = 773;
      goto LABEL_4;
    }
  }
  v8 = this->m_badgeWindow.ptr_->SetPosition(this->m_badgeWindow.ptr_, &position);
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    0x307u,
    "shell\\twinui\\enterprisechrome\\lib\\badgewindowcontroller.cpp",
    v8);
  return v9;
}
