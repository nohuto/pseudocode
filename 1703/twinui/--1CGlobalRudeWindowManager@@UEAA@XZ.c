/*
 * XREFs of ??1CGlobalRudeWindowManager@@UEAA@XZ @ 0x1803CAFEC
 * Callers:
 *     ??_ECGlobalRudeWindowManager@@UEAAPEAXI@Z @ 0x1803CB220 (--_ECGlobalRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800CFF5C (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802003AC (--1SmartCookie@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=10
void __fastcall CGlobalRudeWindowManager::~CGlobalRudeWindowManager(CGlobalRudeWindowManager *this)
{
  IRudeWindowWin32Functions *ptr; // rcx
  std::_Ref_count_base *Rep; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *v5; // rcx

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appViewManager);
  ptr = this->m_win32.ptr_;
  if ( ptr )
  {
    this->m_win32.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Rep = this->m_lock._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  Myfirst = this->m_windowsBlockingMonitorRudeness._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_windowsBlockingMonitorRudeness._Vec._Myfirst = 0LL;
    this->m_windowsBlockingMonitorRudeness._Vec._Mylast = 0LL;
    this->m_windowsBlockingMonitorRudeness._Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->m_windowsBlockingMonitorRudeness._List);
  operator delete(this->m_windowsBlockingMonitorRudeness._List._Myhead);
  v5 = this->m_fullscreenWindows._Vec._Myfirst;
  if ( v5 )
  {
    operator delete(v5);
    this->m_fullscreenWindows._Vec._Myfirst = 0LL;
    this->m_fullscreenWindows._Vec._Mylast = 0LL;
    this->m_fullscreenWindows._Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&this->m_fullscreenWindows._List);
  operator delete(this->m_fullscreenWindows._List._Myhead);
  SmartCookie::~SmartCookie(&this->m_desktopVisibilityNotificationsCookie);
  SmartCookie::~SmartCookie(&this->m_virtualDesktopNotificationsCookie);
  SmartCookie::~SmartCookie(&this->m_monitorNotificationsCookie);
  SmartCookie::~SmartCookie(&this->m_shellHookCookie);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
