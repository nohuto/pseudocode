/*
 * XREFs of ?OnArrangedWindowSizeCompleted@JointResize@@UEAAXH@Z @ 0x1802D5470
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180049378 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800D1E98 (-Stop@-$ActivityBase@VWindowManagementLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPr.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?DestroyGhostDivider@JointResize@@AEAAXXZ @ 0x1801856DC (-DestroyGhostDivider@JointResize@@AEAAXXZ.c)
 *     ?Cleanup@JointResize@@AEAAXXZ @ 0x18018570C (-Cleanup@JointResize@@AEAAXXZ.c)
 *     ?Commit@JointResize@@AEAAJXZ @ 0x1802D4B44 (-Commit@JointResize@@AEAAJXZ.c)
 *     ?HideDropFeedback@JointResize@@AEAAJ_N@Z @ 0x1802D4E4C (-HideDropFeedback@JointResize@@AEAAJ_N@Z.c)
 */

void __fastcall JointResize::OnArrangedWindowSizeCompleted(JointResize *this, int sized)
{
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>_vtbl *v4; // rcx
  IWindowManagementConstraintsEvents *v5; // rdx
  HRESULT v6; // eax
  HRESULT v7; // eax
  HRESULT v8; // edx
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( LOBYTE(this->m_settingsCache.ptr_) )
  {
    LOBYTE(this->m_settingsCache.ptr_) = 0;
    v4 = this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CImmersiveShellComponentWithSite,IWindowManagementJointResizeEvents,IApplicationViewChangeListener,IImmersiveSettingsCacheNotification,IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > > >,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithSite,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > > >,0,1>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IWindowManagementJointResizeEvents,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IApplicationViewChangeListener,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> > >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveSettingsCacheNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil> >,1,0>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>::IImmersiveRawInputKeyboardNotification::IUnknown::__vftable;
    if ( v4 )
    {
      (*((void (__fastcall **)(Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::Nil>,1,0>_vtbl *))v4->QueryInterface
       + 13))(v4);
      if ( sized )
      {
        v6 = JointResize::Commit((JointResize *)((char *)this - 64));
        if ( v6 < 0 )
          wil::details::in1diag3::_Log_Hr(retaddr, 0x15Au, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v6);
      }
      LOBYTE(v5) = sized == 0;
      this->m_windowManagementEvents.ptr_->RegisterConstraints(this->m_windowManagementEvents.ptr_, v5);
      v7 = JointResize::HideDropFeedback((JointResize *)((char *)this - 64), 1);
      if ( v7 < 0 )
        wil::details::in1diag3::_Log_Hr(retaddr, 0x15Fu, "shell\\twinui\\jointresize\\lib\\jointresize.cpp", v7);
    }
    JointResize::DestroyGhostDivider((JointResize *)((char *)this - 64));
    JointResize::Cleanup((JointResize *)((char *)this - 64));
    wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::Stop(
      (wil::ActivityBase<WindowManagementLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType> *)&this->m_settingsCacheCookie.m_unregisterFunction._Space._Buffer[72],
      v8);
  }
}
