/*
 * XREFs of ?OnViewAddedInternal@CVirtualDesktopManager@@UEAAJPEAUIApplicationView@@@Z @ 0x180067F80
 * Callers:
 *     ?OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z @ 0x180068190 (-OnApplicationViewChanged@CVirtualDesktopApplicationViewEventListener@@UEAAJPEAUIApplicationView.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800498C0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___ @ 0x180067AC8 (CVirtualDesktopManager--_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___.c)
 *     ?ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z @ 0x180076600 (-ContainsVirtualDesktop@CVirtualDesktopCollection@@UEAA_NPEAUIVirtualDesktop@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVirtualDesktopManager::OnViewAddedInternal(
        CVirtualDesktopManager *this,
        CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *pView)
{
  IVirtualDesktop *ptr; // r8
  CVirtualDesktopCollection *v4; // rcx
  bool (__fastcall *ContainsVirtualDesktop)(IVirtualDesktopCollection *, IVirtualDesktop *); // rax
  bool v6; // al
  HRESULT v7; // eax
  HRESULT v8; // ebx
  _QWORD *v10[5]; // [rsp+20h] [rbp-28h] BYREF
  void *retaddr; // [rsp+48h] [rbp+0h]
  CVirtualDesktopManager::OnViewAddedInternal::__l2::<lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d> *setVisibilityPolicy; // [rsp+50h] [rbp+8h] BYREF
  IVirtualDesktop *v13; // [rsp+58h] [rbp+10h] BYREF

  ptr = this->_spCurrentDesktop.ptr_;
  v4 = (CVirtualDesktopCollection *)this->_spDesktopCollection.ptr_;
  setVisibilityPolicy = pView;
  v13 = ptr;
  ContainsVirtualDesktop = v4->ContainsVirtualDesktop;
  if ( (char *)ContainsVirtualDesktop == (char *)CVirtualDesktopCollection::ContainsVirtualDesktop )
    v6 = CVirtualDesktopCollection::ContainsVirtualDesktop(v4, ptr);
  else
    v6 = ContainsVirtualDesktop(v4, ptr);
  if ( !v6 )
  {
    v8 = -2147024809;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1E2u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      -2147024809);
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1DDu,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v8);
    return (unsigned int)v8;
  }
  v10[1] = &setVisibilityPolicy;
  v10[0] = &this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ISuspendableVirtualDesktopManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ISuspendableVirtualDesktopManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil> > >,0,0>::Microsoft::WRL::ChainInterfaces<IVirtualDesktopManagerPrivate,IVirtualDesktopManagerInternal,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::IVirtualDesktopManagerPrivate::IVirtualDesktopManagerInternal::IUnknown::__vftable;
  v10[2] = &v13;
  v7 = CVirtualDesktopManager::_OnViewAdded__lambda_e6a0d932a3e3ec3f213eaa1410f5fa5d___(
         this,
         (IApplicationView *)setVisibilityPolicy,
         v10);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x1E8u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktopmanager.cpp",
      v7);
  if ( v8 < 0 )
    goto LABEL_10;
  return (unsigned int)v8;
}
