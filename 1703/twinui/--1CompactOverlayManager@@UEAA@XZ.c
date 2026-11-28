/*
 * XREFs of ??1CompactOverlayManager@@UEAA@XZ @ 0x180200094
 * Callers:
 *     ??_ECompactOverlayManager@@UEAAPEAXI@Z @ 0x1802004C0 (--_ECompactOverlayManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z @ 0x180026DD0 (-delete_wnf_subscription_state@details@wil@@YAXPEAUwnf_subscription_state_base@12@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A3958 (-InternalRelease@-$ComPtr@UIImmersiveShellHookService@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?clear@?$list@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@V?$allocator@U?$pair@$$CBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@@std@@QEAAXXZ @ 0x1800F4748 (-clear@-$list@U-$pair@$$CBV-$ComPtr@UIApplicationView@@@WRL@Microsoft@@VPersistedBadgePosition@B.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1802003AC (--1SmartCookie@@QEAA@XZ.c)
 *     ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x18020216C (-clear@-$list@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V-$allocator@V-$ComPtr@VFullsc.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall CompactOverlayManager::~CompactOverlayManager(CompactOverlayManager *this)
{
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>> *p_m_fullscreenListeners; // rbx
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<Microsoft::WRL::ComPtr<IImmersiveMonitor> > >,std::_Iterator_base0> *Myfirst; // rcx
  wil::details::wnf_subscription_state_base *m_ptr; // rcx
  ICompactOverlayPositioner *ptr; // rcx

  p_m_fullscreenListeners = &this->m_fullscreenListeners;
  std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(&this->m_fullscreenListeners);
  operator delete(p_m_fullscreenListeners->_Myhead);
  Myfirst = this->m_currentFullscreenMonitors._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    this->m_currentFullscreenMonitors._Vec._Myfirst = 0LL;
    this->m_currentFullscreenMonitors._Vec._Mylast = 0LL;
    this->m_currentFullscreenMonitors._Vec._Myend = 0LL;
  }
  std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const,BadgeWindowPositionCache::PersistedBadgePosition>>::clear((std::list<std::pair<Microsoft::WRL::ComPtr<IApplicationView> const ,BadgeWindowPositionCache::PersistedBadgePosition>> *)&this->m_currentFullscreenMonitors);
  operator delete(this->m_currentFullscreenMonitors._List._Myhead);
  m_ptr = this->m_launcherVisibility.m_ptr;
  if ( m_ptr )
    wil::details::delete_wnf_subscription_state((boost::detail::sp_counted_base *)m_ptr);
  SmartCookie::~SmartCookie(&this->m_mtvCookie);
  SmartCookie::~SmartCookie(&this->m_shellHookCookie);
  SmartCookie::~SmartCookie(&this->m_appCollectionCookie);
  SmartCookie::~SmartCookie(&this->m_monitorNotificationCookie);
  Microsoft::WRL::ComPtr<IImmersiveShellHookService>::InternalRelease(&this->m_shellHookService);
  ptr = this->m_compactOverlayPositioner.ptr_;
  if ( ptr )
  {
    this->m_compactOverlayPositioner.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitorManagerNotificationService);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
