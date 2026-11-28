/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18027DB14
 * Callers:
 *     _CStartExperienceManager::CStartExperienceManager_::_1_::dtor$10 @ 0x18013BBBA (_CStartExperienceManager--CStartExperienceManager_--_1_--dtor$10.c)
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x18013C31C (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x18025EDB0 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x18025EE6C (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x18025F030 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     ??1CStartExperienceManager@@UEAA@XZ @ 0x18025FAC0 (--1CStartExperienceManager@@UEAA@XZ.c)
 *     _CStartExperienceManager::_CStartExperienceManager_::_1_::dtor$10 @ 0x18025FDAB (_CStartExperienceManager--_CStartExperienceManager_--_1_--dtor$10.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180263FA0 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     _CDevicePickerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180264060 (_CDevicePickerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     ??1CJumpViewExperienceManager@@UEAA@XZ @ 0x180265C8C (--1CJumpViewExperienceManager@@UEAA@XZ.c)
 *     _CJumpViewExperienceManager::_CJumpViewExperienceManager_::_1_::dtor$4 @ 0x180265E3A (_CJumpViewExperienceManager--_CJumpViewExperienceManager_--_1_--dtor$4.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x1802695D4 (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     _CSoftLandingExperienceManager::_CSoftLandingExperienceManager_::_1_::dtor$2 @ 0x1802696EA (_CSoftLandingExperienceManager--_CSoftLandingExperienceManager_--_1_--dtor$2.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18026C020 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     _CSharePickerExperienceManager::_CSharePickerExperienceManager_::_1_::dtor$7 @ 0x18026C19D (_CSharePickerExperienceManager--_CSharePickerExperienceManager_--_1_--dtor$7.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18026FD74 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$3 @ 0x18026FEC1 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$3.c)
 *     ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x180278600 (--_GCExpansionExperienceManager@@UEAAPEAXI@Z.c)
 *     _CExpansionExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x180278664 (_CExpansionExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x18027A318 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$3 @ 0x18027A43D (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$3.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x18029D42C (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$3 @ 0x18029D5C6 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x180010C14 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180046CE0 (-Release@-$RuntimeClass@U-$InterfaceList@UIWeakReference@@VNil@Details@WRL@Microsoft@@@Details@W.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800BC334 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  _TP_TIMER *m_ptr; // rcx
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *ptr; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *); // rax
  SingleViewShellExperiencePersonality *Myptr; // rcx

  if ( this->_token.value )
    ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64))this->_dispatcher.ptr_->UnregisterForShellExperienceViewEvents)(
      this->_dispatcher.ptr_,
      this->_token.value);
  CSingleViewShellExperience::CancelWaitForWindowReadyForPresentation(this);
  if ( this->_tokenTest.value )
    ((void (__fastcall *)(Windows::Internal::Shell::Experience::IShellExperienceDispatcher *, __int64))this->_dispatcher.ptr_->UnregisterForShellExperienceViewEvents)(
      this->_dispatcher.ptr_,
      this->_tokenTest.value);
  WindowsDeleteString(this->_aumidTest.hstr_);
  this->_aumidTest.hstr_ = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_agileUnboost);
  m_ptr = this->_launchPriorityUnboostTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(m_ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dispatcher);
  ptr = (Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *)this->_weakRefParent.ptr_;
  if ( ptr )
  {
    this->_weakRefParent.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IWeakReference,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(ptr);
    else
      Release(ptr);
  }
  Myptr = this->m_personality._Myptr;
  if ( Myptr )
    ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))Myptr->~SingleViewShellExperiencePersonality)(
      Myptr,
      1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_propertySet);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_viewWrapper);
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  WindowsDeleteString(this->_aumid.hstr_);
  this->_aumid.hstr_ = 0LL;
  WindowsDeleteString(this->_args.hstr_);
  this->_args.hstr_ = 0LL;
}
