/*
 * XREFs of ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18025E640
 * Callers:
 *     _CInputDialExperienceManager::CInputDialExperienceManager_::_1_::dtor$3 @ 0x180111C1B (_CInputDialExperienceManager--CInputDialExperienceManager_--_1_--dtor$3.c)
 *     ??_ECHostExperienceManager@@UEAAPEAXI@Z @ 0x180241CB0 (--_ECHostExperienceManager@@UEAAPEAXI@Z.c)
 *     _CHostExperienceManager::_scalar_deleting_destructor__::_1_::dtor$2 @ 0x180241D6C (_CHostExperienceManager--_scalar_deleting_destructor__--_1_--dtor$2.c)
 *     ??_ECTestExperienceManager@@UEAAPEAXI@Z @ 0x180241F90 (--_ECTestExperienceManager@@UEAAPEAXI@Z.c)
 *     ??_ECDevicePickerExperienceManager@@UEAAPEAXI@Z @ 0x180244680 (--_ECDevicePickerExperienceManager@@UEAAPEAXI@Z.c)
 *     _CDevicePickerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180244740 (_CDevicePickerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     ??1CSoftLandingExperienceManager@@UEAA@XZ @ 0x180246F5C (--1CSoftLandingExperienceManager@@UEAA@XZ.c)
 *     _CSoftLandingExperienceManager::_CSoftLandingExperienceManager_::_1_::dtor$2 @ 0x180247072 (_CSoftLandingExperienceManager--_CSoftLandingExperienceManager_--_1_--dtor$2.c)
 *     ??1CSharePickerExperienceManager@@UEAA@XZ @ 0x18024B440 (--1CSharePickerExperienceManager@@UEAA@XZ.c)
 *     _CSharePickerExperienceManager::_CSharePickerExperienceManager_::_1_::dtor$7 @ 0x18024B5AA (_CSharePickerExperienceManager--_CSharePickerExperienceManager_--_1_--dtor$7.c)
 *     ??1CPenWorkspaceExperienceManager@@UEAA@XZ @ 0x18024EB84 (--1CPenWorkspaceExperienceManager@@UEAA@XZ.c)
 *     _CPenWorkspaceExperienceManager::_CPenWorkspaceExperienceManager_::_1_::dtor$3 @ 0x18024ECD1 (_CPenWorkspaceExperienceManager--_CPenWorkspaceExperienceManager_--_1_--dtor$3.c)
 *     ??_GCExpansionExperienceManager@@UEAAPEAXI@Z @ 0x180257760 (--_GCExpansionExperienceManager@@UEAAPEAXI@Z.c)
 *     _CExpansionExperienceManager::_scalar_deleting_destructor__::_1_::dtor$1 @ 0x1802577C4 (_CExpansionExperienceManager--_scalar_deleting_destructor__--_1_--dtor$1.c)
 *     ??_GCMiracastControllerExperienceManager@@UEAAPEAXI@Z @ 0x180257B20 (--_GCMiracastControllerExperienceManager@@UEAAPEAXI@Z.c)
 *     _CMiracastControllerExperienceManager::_scalar_deleting_destructor__::_1_::dtor$3 @ 0x180257BE0 (_CMiracastControllerExperienceManager--_scalar_deleting_destructor__--_1_--dtor$3.c)
 *     ??1CBaseTrayFlyoutExperienceManager@@UEAA@XZ @ 0x180259458 (--1CBaseTrayFlyoutExperienceManager@@UEAA@XZ.c)
 *     _CBaseTrayFlyoutExperienceManager::_CBaseTrayFlyoutExperienceManager_::_1_::dtor$3 @ 0x18025957D (_CBaseTrayFlyoutExperienceManager--_CBaseTrayFlyoutExperienceManager_--_1_--dtor$3.c)
 *     ??1CInputDialExperienceManager@@UEAA@XZ @ 0x180283A10 (--1CInputDialExperienceManager@@UEAA@XZ.c)
 *     _CInputDialExperienceManager::_CInputDialExperienceManager_::_1_::dtor$3 @ 0x180283BE2 (_CInputDialExperienceManager--_CInputDialExperienceManager_--_1_--dtor$3.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ @ 0x18000D818 (-CancelWaitForWindowReadyForPresentation@CSingleViewShellExperience@@AEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180081780 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIWeakReference@@.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800B6D98 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CSingleViewShellExperience::~CSingleViewShellExperience(CSingleViewShellExperience *this)
{
  _TP_TIMER *m_ptr; // rcx
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *ptr; // rcx
  __int64 (__fastcall *Release)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *); // rax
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
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_agileUnboost);
  m_ptr = this->_launchPriorityUnboostTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(m_ptr);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_dispatcher);
  ptr = (Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *)this->_weakRefParent.ptr_;
  if ( ptr )
  {
    this->_weakRefParent.ptr_ = 0LL;
    Release = (__int64 (__fastcall *)(Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference> *))ptr->Release;
    if ( Release == Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IWeakReference>::Release(ptr);
    else
      Release(ptr);
  }
  Myptr = this->m_personality._Myptr;
  if ( Myptr )
    ((void (__fastcall *)(SingleViewShellExperiencePersonality *, __int64))Myptr->~SingleViewShellExperiencePersonality)(
      Myptr,
      1LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_propertySet);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_viewWrapper);
  WindowsDeleteString(this->_experience.hstr_);
  this->_experience.hstr_ = 0LL;
  WindowsDeleteString(this->_aumid.hstr_);
  this->_aumid.hstr_ = 0LL;
  WindowsDeleteString(this->_args.hstr_);
  this->_args.hstr_ = 0LL;
}
