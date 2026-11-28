/*
 * XREFs of ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x180483918
 * Callers:
 *     ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481660 (-RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 *     ?RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481720 (-RemoveDesktopInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(
        CVirtualDesktopManager *this,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pRemove,
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *pFallbackDesktop)
{
  unsigned int v6; // edx
  unsigned int v7; // ebx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( this->_cSuspensions )
  {
    v6 = 372;
LABEL_3:
    v7 = -2147019873;
LABEL_4:
    wil::details::in1diag3::Return_Hr(retaddr, v6, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v7);
    return v7;
  }
  if ( (unsigned int)SHIsSameObject_4(pRemove, pFallbackDesktop) )
  {
    v7 = -2147024809;
    v6 = 373;
    goto LABEL_4;
  }
  if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(
          this->_spDesktopCollection.ptr_,
          (IVirtualDesktop *)pRemove) )
  {
    v7 = -2147024809;
    v6 = 374;
    goto LABEL_4;
  }
  if ( !this->_spDesktopCollection.ptr_->ContainsVirtualDesktop(
          this->_spDesktopCollection.ptr_,
          (IVirtualDesktop *)pFallbackDesktop) )
  {
    v7 = -2147024809;
    v6 = 375;
    goto LABEL_4;
  }
  if ( (__int64)this->_spDesktopCollection.ptr_->GetCount(this->_spDesktopCollection.ptr_) == 1 )
  {
    v6 = 376;
    goto LABEL_3;
  }
  return 0LL;
}
