/*
 * XREFs of ??1OOBEExperienceManager@@UEAA@XZ @ 0x180369D18
 * Callers:
 *     ??_EOOBEExperienceManager@@UEAAPEAXI@Z @ 0x18036A58C (--_EOOBEExperienceManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x1800BC9CC (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 *     ?InternalClose@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@MEAA_NXZ @ 0x18036A9F0 (-InternalClose@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microso.c)
 */

void __fastcall OOBEExperienceManager::~OOBEExperienceManager(OOBEExperienceManager *this)
{
  Microsoft::WRL::Wrappers::Event *p_m_quitEvent; // rdi
  bool v3; // zf
  int LastError; // eax
  void *m_ptr; // rcx
  HWND__ *v6; // rcx
  Windows::Internal::Shell::ViewManagerInterop::IViewEventDispatcher *ptr; // rcx

  p_m_quitEvent = &this->m_quitEvent;
  v3 = this->m_quitEvent.handle_ == 0LL;
  this->m_quitEvent.__vftable = (Microsoft::WRL::Wrappers::Event_vtbl *)Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::`vftable';
  if ( !v3 )
  {
    if ( !Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::InternalClose(&this->m_quitEvent) )
    {
      LastError = GetLastError();
      if ( LastError > 0 )
        LastError = (unsigned __int16)LastError | 0x80070000;
      RaiseException(LastError, 1u, 0, 0LL);
      __debugbreak();
    }
    p_m_quitEvent->handle_ = 0LL;
  }
  m_ptr = this->m_unregisterHotkeyEvent.m_ptr;
  if ( m_ptr )
    wil::details::CloseHandle(m_ptr);
  v6 = this->m_oobeAltTabProxyHwnd.m_ptr;
  if ( v6 )
    DestroyWindow(v6);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_ntUserViewWrapper);
  ptr = this->m_viewDispatcher.ptr_;
  if ( ptr )
  {
    this->m_viewDispatcher.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_subscriber);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
