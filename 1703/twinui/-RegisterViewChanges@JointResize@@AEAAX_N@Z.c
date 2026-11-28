/*
 * XREFs of ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180185770
 * Callers:
 *     ?OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z @ 0x1800CFA70 (-OnArrangedWindowBorderEnter@JointResize@@UEAAXPEAUHWND__@@HI@Z.c)
 *     ?Cleanup@JointResize@@AEAAXXZ @ 0x18018570C (-Cleanup@JointResize@@AEAAXXZ.c)
 *     ?OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z @ 0x1802D5540 (-OnArrangedWindowSizeStarted@JointResize@@UEAAJPEAUIApplicationView@@UtagRECT@@HI@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

void __fastcall JointResize::RegisterViewChanges(JointResize *this, const bool registering)
{
  HRESULT v3; // eax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( registering )
  {
    if ( !this->m_viewChangesCookie )
      ((void (__fastcall *)(IApplicationViewCollection *, Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > >,1,0> *))this->m_viewCollection.ptr_->RegisterForApplicationViewChanges)(
        this->m_viewCollection.ptr_,
        &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > >,1,0>);
  }
  else if ( this->m_viewChangesCookie )
  {
    v3 = ((__int64 (__fastcall *)(IApplicationViewCollection *))this->m_viewCollection.ptr_->UnregisterForApplicationViewChanges)(this->m_viewCollection.ptr_);
    if ( v3 >= 0 )
      this->m_viewChangesCookie = 0;
    else
      wil::details::in1diag3::_Log_Hr(retaddr, 0x1EFu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v3);
  }
}
