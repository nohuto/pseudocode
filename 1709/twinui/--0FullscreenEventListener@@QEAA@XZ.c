/*
 * XREFs of ??0FullscreenEventListener@@QEAA@XZ @ 0x18001FA88
 * Callers:
 *     ??$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayManager@@@Details@WRL@Microsoft@@YAJPEAPEAVFullscreenEventListener@@AEAPEAUIImmersiveMonitor@@$$QEAPEAVCompactOverlayManager@@@Z @ 0x18001F0E8 (--$MakeAndInitialize@VFullscreenEventListener@@V1@AEAPEAUIImmersiveMonitor@@PEAVCompactOverlayMa.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@@std@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@PEAX@2@PEAU32@0@Z @ 0x180028708 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@V-$ComPtr@UIImmersiveMonitor@@@WRL@Microsoft@@V.c)
 *     ?_Init@?$_Hash@V?$_Uset_traits@PEAUHWND__@@V?$_Uhash_compare@PEAUHWND__@@U?$hash@PEAUHWND__@@@std@@U?$equal_to@PEAUHWND__@@@3@@std@@V?$allocator@PEAUHWND__@@@3@$0A@@std@@@std@@IEAAX_K@Z @ 0x180029564 (-_Init@-$_Hash@V-$_Uset_traits@PEAUHWND__@@V-$_Uhash_compare@PEAUHWND__@@U-$hash@PEAUHWND__@@@st.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=11
void __fastcall FullscreenEventListener::FullscreenEventListener(FullscreenEventListener *this)
{
  std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>> > *v2; // rcx

  this->refcount_ = 1;
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::IFullScreenPositionerNotification::IUnknown::__vftable = (FullscreenEventListener_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::`vftable'{for `IFullScreenPositionerNotification'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>::IRudeWindowManagerEvents::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>_vtbl *)Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  v2 = (std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<FullscreenEventListener>> > *)Microsoft::WRL::Details::ModuleBase::module_;
  if ( Microsoft::WRL::Details::ModuleBase::module_ )
    Microsoft::WRL::Details::ModuleBase::module_->IncrementObjectCount(Microsoft::WRL::Details::ModuleBase::module_);
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::IFullScreenPositionerNotification::IUnknown::__vftable = (FullscreenEventListener_vtbl *)FullscreenEventListener::`vftable'{for `IFullScreenPositionerNotification'};
  this->Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,IFullScreenPositionerNotification,IRudeWindowManagerEvents>::Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>::IRudeWindowManagerEvents::IUnknown::__vftable = (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>_vtbl *)FullscreenEventListener::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRudeWindowManagerEvents>'};
  this->m_manager.ptr_ = 0LL;
  this->m_monitor.ptr_ = 0LL;
  this->m_fullscreenCookieWin32.m_unregisterFunction._Impl = 0LL;
  this->m_fullscreenCookieWin32.m_cookie = 0;
  this->m_fullscreenCookieUWA.m_unregisterFunction._Impl = 0LL;
  this->m_fullscreenCookieUWA.m_cookie = 0;
  this->m_rudeWindows._List._Myhead = 0LL;
  this->m_rudeWindows._List._Mysize = 0LL;
  this->m_rudeWindows._List._Myhead = (std::_List_node<HWND__ *,void *> *)std::_List_alloc<0,std::_List_base_types<Microsoft::WRL::ComPtr<IImmersiveMonitor>>>::_Buynode0(
                                                                            v2,
                                                                            0LL,
                                                                            0LL);
  this->m_rudeWindows._Vec._Myfirst = 0LL;
  this->m_rudeWindows._Vec._Mylast = 0LL;
  this->m_rudeWindows._Vec._Myend = 0LL;
  this->m_rudeWindows._Max_bucket_size = 1.0;
  std::_Hash<std::_Uset_traits<HWND__ *,std::_Uhash_compare<HWND__ *,std::hash<HWND__ *>,std::equal_to<HWND__ *>>,std::allocator<HWND__ *>,0>>::_Init(
    &this->m_rudeWindows,
    8uLL);
  this->m_fullscreenUWA = 0;
}
