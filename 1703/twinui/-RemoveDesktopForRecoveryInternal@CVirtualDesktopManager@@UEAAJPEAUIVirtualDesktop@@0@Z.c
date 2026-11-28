/*
 * XREFs of ?RemoveDesktopForRecoveryInternal@CVirtualDesktopManager@@UEAAJPEAUIVirtualDesktop@@0@Z @ 0x180481660
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z @ 0x180075E8C (--4-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@QEAAAEAV012@PEAUIVirtualDesktop@@@Z.c)
 *     SHIsSameObject_4 @ 0x180127098 (SHIsSameObject_4.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z @ 0x180483918 (-_CheckDesktopRemovalPreconditions@CVirtualDesktopManager@@AEAAJPEAUIVirtualDesktop@@0@Z.c)
 */

__int64 __fastcall CVirtualDesktopManager::RemoveDesktopForRecoveryInternal(
        CVirtualDesktopManager *this,
        IVirtualDesktop *pRemovedDesktop,
        IVirtualDesktop *pFallbackDesktop)
{
  HRESULT v6; // eax
  unsigned int v7; // edi
  HRESULT v9; // ebx
  unsigned int v10; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v6 = CVirtualDesktopManager::_CheckDesktopRemovalPreconditions(this, pRemovedDesktop, pFallbackDesktop);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x1AFu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v6);
    return v7;
  }
  if ( this->_spViewCollection.ptr_ )
  {
    v9 = -2147019873;
    v10 = 432;
  }
  else
  {
    if ( (unsigned int)SHIsSameObject_4(
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)pRemovedDesktop,
                         (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CMultitaskingViewElementBase,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_spCurrentDesktop.ptr_) )
      Microsoft::WRL::ComPtr<IVirtualDesktop>::operator=(&this->_spCurrentDesktop, (IAppLayoutItem *)pFallbackDesktop);
    v9 = this->_spDesktopCollection.ptr_->RemoveVirtualDesktop(this->_spDesktopCollection.ptr_, pRemovedDesktop);
    if ( v9 >= 0 )
      return (unsigned int)v9;
    v10 = 437;
  }
  wil::details::in1diag3::Return_Hr(retaddr, v10, "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp", v9);
  return (unsigned int)v9;
}
