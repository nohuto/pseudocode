/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z @ 0x180184A90
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *pView,
        IVirtualDesktop *pDesktop)
{
  HRESULT v4; // ebx
  unsigned int v5; // edx
  CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> setVisibilityPolicy; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *v9; // [rsp+58h] [rbp+10h] BYREF
  IVirtualDesktop *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = pDesktop;
  v9 = pView;
  if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(this->_spDesktopCollection.ptr_, pDesktop) )
  {
    v4 = -2147024809;
    v5 = 482;
LABEL_5:
    wil::details::in1diag3::Return_Hr(retaddr, v5, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v4);
    return (unsigned int)v4;
  }
  setVisibilityPolicy.pView = (IApplicationView **)&v9;
  setVisibilityPolicy.__this = this;
  setVisibilityPolicy.pDesktop = &v10;
  v4 = CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___(
         this,
         (IApplicationView *)v9,
         &setVisibilityPolicy);
  if ( v4 < 0 )
  {
    v5 = 488;
    goto LABEL_5;
  }
  return (unsigned int)v4;
}
