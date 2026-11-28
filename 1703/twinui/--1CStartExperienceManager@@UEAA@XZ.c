/*
 * XREFs of ??1CStartExperienceManager@@UEAA@XZ @ 0x18025FAC0
 * Callers:
 *     ??_GCStartExperienceManager@@UEAAPEAXI@Z @ 0x18025FF90 (--_GCStartExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180026DD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18008B080 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CSingleViewShellExperience@@QEAA@XZ @ 0x18027DB14 (--1CSingleViewShellExperience@@QEAA@XZ.c)
 *     ??1CExperienceManagerAnimationHelper@@QEAA@XZ @ 0x18027EE48 (--1CExperienceManagerAnimationHelper@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=19
void __fastcall CStartExperienceManager::~CStartExperienceManager(CStartExperienceManager *this)
{
  IDXGIDevice1 *ptr; // rcx
  IDCompositionDesktopDevicePartner3 *v3; // rcx
  StartExperienceWallpaperBackground *v4; // rcx
  _SC_NOTIFICATION_REGISTRATION *m_registration; // rcx
  wil::details::wnf_subscription_state_base *m_ptr; // rcx
  ITransitionCoordinator *v7; // rcx
  Windows::Internal::Shell::Experience::IExperienceManagerPriorityManipulator *v8; // rcx
  Microsoft::WRL::Details::EventTargetArray *v9; // rcx
  Microsoft::WRL::Details::EventTargetArray *v10; // rcx
  Microsoft::WRL::Details::EventTargetArray *v11; // rcx
  Microsoft::WRL::Details::EventTargetArray *v12; // rcx
  Microsoft::WRL::Details::EventTargetArray *v13; // rcx
  Microsoft::WRL::Details::EventTargetArray *v14; // rcx
  Microsoft::WRL::Details::EventTargetArray *v15; // rcx
  Microsoft::WRL::Details::EventTargetArray *v16; // rcx

  DeleteCriticalSection(&this->m_sizingFrame.m_dCompCritSec.cs_);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sizingFrame.m_backgroundVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sizingFrame.m_backgroundSurface);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sizingFrame.m_dCompRootVisual);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_sizingFrame.m_dCompTarget);
  ptr = this->m_sizingFrame.m_dXGIDevice.ptr_;
  if ( ptr )
  {
    this->m_sizingFrame.m_dXGIDevice.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v3 = this->m_sizingFrame.m_dCompDevice.ptr_;
  if ( v3 )
  {
    this->m_sizingFrame.m_dCompDevice.ptr_ = 0LL;
    v3->Release(v3);
  }
  v4 = this->m_wallpaperSurface.ptr_;
  if ( v4 )
  {
    this->m_wallpaperSurface.ptr_ = 0LL;
    v4->Release(v4);
  }
  m_registration = this->m_crashDetector.m_registration;
  if ( m_registration )
    UnsubscribeServiceChangeNotifications(m_registration);
  m_ptr = this->m_crashDetector.m_VEPipeClosedWnfSubscription.m_ptr;
  if ( m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)m_ptr);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(&this->_hideAnimation);
  CExperienceManagerAnimationHelper::~CExperienceManagerAnimationHelper(&this->_showAnimation);
  v7 = this->m_transitionCoordinator.ptr_;
  if ( v7 )
  {
    this->m_transitionCoordinator.ptr_ = 0LL;
    v7->Release(v7);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_messageService);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_immersiveShell);
  CSingleViewShellExperience::~CSingleViewShellExperience(&this->_viewExperience);
  v8 = this->_hostExperiencePriorityManipulator.ptr_;
  if ( v8 )
  {
    this->_hostExperiencePriorityManipulator.ptr_ = 0LL;
    v8->Release(v8);
  }
  v9 = this->m_launchResultEvent.targets_.ptr_;
  if ( v9 )
  {
    this->m_launchResultEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v9);
  }
  v10 = this->m_setForegroundFailedEvent.targets_.ptr_;
  if ( v10 )
  {
    this->m_setForegroundFailedEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
  }
  v11 = this->_exitTransitionToCortanaCompletedEvent.targets_.ptr_;
  if ( v11 )
  {
    this->_exitTransitionToCortanaCompletedEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
  }
  v12 = this->_dismissRequestedEvent.targets_.ptr_;
  if ( v12 )
  {
    this->_dismissRequestedEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
  }
  v13 = this->_notifyFocusEvent.targets_.ptr_;
  if ( v13 )
  {
    this->_notifyFocusEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
  }
  v14 = this->_destroyedEvent.targets_.ptr_;
  if ( v14 )
  {
    this->_destroyedEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v14);
  }
  v15 = this->_hiddenEvent.targets_.ptr_;
  if ( v15 )
  {
    this->_hiddenEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v15);
  }
  v16 = this->_shownEvent.targets_.ptr_;
  if ( v16 )
  {
    this->_shownEvent.targets_.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v16);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<CWRLObjectWithSite,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IStartExperienceManager,Microsoft::WRL::Details::InterfaceList<ITDLCrashCallback,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IStartSizingFrameCallback,Microsoft::WRL::Details::InterfaceList<IDWMStoryboardListener,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(this);
}
