/*
 * XREFs of ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18018551C
 * Callers:
 *     ?ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z @ 0x18020378C (-ControlLostHelper@CompactOverlayPositioner@@AEAAJPEAUIObjectArray@@@Z.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049890 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___ @ 0x180187B0C (std--list_ViewHWNDPair_std--allocator_ViewHWNDPair___--remove_if__lambda_6c168367a41fe704e291c3e.c)
 */

__int64 __fastcall CompactOverlayPositioner::ControlLostHelper(CompactOverlayPositioner *this, IApplicationView *view)
{
  HRESULT v3; // ebx
  unsigned int v4; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v3 = ((__int64 (__fastcall *)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > >,1,0> *))this->EnsureSizePreferenceCleared)(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ICompactOverlayPositioner,IBasicPositioner,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IShellPositionerViewHandoff,Microsoft::WRL::Details::InterfaceList<ICompactOverlayPositionerTest,Microsoft::WRL::Details::Nil> > >,1,0>);
  if ( v3 < 0 )
  {
    v4 = 817;
LABEL_3:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      v4,
      "shell\\twinui\\compactoverlay\\lib\\positioner\\compactoverlaypositioner.cpp",
      v3);
    return (unsigned int)v3;
  }
  std::list_ViewHWNDPair_std::allocator_ViewHWNDPair___::remove_if__lambda_6c168367a41fe704e291c3ee2c357e6c___((CompactOverlayPositioner::ControlLostHelper::__l2::<lambda_6c168367a41fe704e291c3ee2c357e6c>)&this->m_compactOverlayWindows);
  v3 = this->m_compactOverlayManager.ptr_->UpdateCompactOverlayPresence(
         this->m_compactOverlayManager.ptr_,
         this->m_compactOverlayWindows._Mysize != 0);
  if ( v3 < 0 )
  {
    v4 = 826;
    goto LABEL_3;
  }
  return 0LL;
}
