/*
 * XREFs of ??1FullscreenEventListener@@UEAA@XZ @ 0x1801E1AD4
 * Callers:
 *     ??_GFullscreenEventListener@@UEAAPEAXI@Z @ 0x1801E1CD0 (--_GFullscreenEventListener@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellComponentWithSite@@UIFullScreenManager@@UIFullScreenManagerPriv@@UIFullScreenNotificationService@@UIFullScreenPositionerNotification@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001F880 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCImmersiveShellC.c)
 *     ?clear@?$list@PEAUHWND__@@V?$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ @ 0x1800E4230 (-clear@-$list@PEAUHWND__@@V-$allocator@PEAUHWND__@@@std@@@std@@QEAAXXZ.c)
 *     ??1SmartCookie@@QEAA@XZ @ 0x1801E1BD0 (--1SmartCookie@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=6
void __fastcall FullscreenEventListener::~FullscreenEventListener(FullscreenEventListener *this)
{
  std::unordered_set<HWND__ *> *p_m_rudeWindows; // rdi
  std::_List_unchecked_const_iterator<std::_List_val<std::_List_simple_types<HWND__ *> >,std::_Iterator_base0> *Myfirst; // rcx
  CompactOverlayManager *ptr; // rcx

  p_m_rudeWindows = &this->m_rudeWindows;
  Myfirst = this->m_rudeWindows._Vec._Myfirst;
  if ( Myfirst )
  {
    operator delete(Myfirst);
    p_m_rudeWindows->_Vec._Myfirst = 0LL;
    p_m_rudeWindows->_Vec._Mylast = 0LL;
    p_m_rudeWindows->_Vec._Myend = 0LL;
  }
  std::list<HWND__ *>::clear(&p_m_rudeWindows->_List);
  operator delete(p_m_rudeWindows->_List._Myhead);
  SmartCookie::~SmartCookie(&this->m_fullscreenCookieUWA);
  SmartCookie::~SmartCookie(&this->m_fullscreenCookieWin32);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitor);
  ptr = this->m_manager.ptr_;
  if ( ptr )
  {
    this->m_manager.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,IFullScreenManager,IFullScreenManagerPriv,IFullScreenNotificationService,IFullScreenPositionerNotification,IImmersiveMonitorNotification>::Release((Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CImmersiveShellComponentWithSite,Microsoft::WRL::ChainInterfaces<IGlobalRudeWindowManagerPriv,IGlobalRudeWindowManager,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IImmersiveShellHookNotification,IImmersiveMonitorNotification,VirtualDesktopNotificationBase<IVirtualDesktopNotification>,IDesktopVisibilityChangesNotification> *)ptr);
  }
  this->refcount_ = -1073741823;
}
