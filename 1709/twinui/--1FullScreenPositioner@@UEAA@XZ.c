/*
 * XREFs of ??1FullScreenPositioner@@UEAA@XZ @ 0x180264250
 * Callers:
 *     ??_GFullScreenPositioner@@UEAAPEAXI@Z @ 0x180264558 (--_GFullScreenPositioner@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x180163D5C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall FullScreenPositioner::~FullScreenPositioner(FullScreenPositioner *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_m_notificationListeners; // rdi
  ITaskService *v3; // rsi
  IApplicationWindowSizingPersistence *ptr; // rcx
  IShellRotationManager *v5; // rcx

  p_m_notificationListeners = (Microsoft::WRL::ComPtr<ITaskService> *)&this->m_notificationListeners;
  if ( this->m_notificationListeners._rgspCallbacks._parray )
  {
    v3 = 0LL;
    if ( this->m_notificationListeners._rgspCallbacks._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((Microsoft::WRL::ComPtr<IGITCookieObject> *)&p_m_notificationListeners[2].ptr_[(_QWORD)v3]);
        v3 = (ITaskService *)((char *)v3 + 1);
      }
      while ( v3 < p_m_notificationListeners[3].ptr_ );
    }
    CoTaskMemFree(p_m_notificationListeners[2].ptr_);
    p_m_notificationListeners[2].ptr_ = 0LL;
  }
  p_m_notificationListeners[3].ptr_ = 0LL;
  p_m_notificationListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_notificationListeners);
  ptr = this->m_windowSizingPersistence.ptr_;
  if ( ptr )
  {
    this->m_windowSizingPersistence.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  v5 = this->m_rotationManager.ptr_;
  if ( v5 )
  {
    this->m_rotationManager.ptr_ = 0LL;
    v5->Release(v5);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_currentView);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitor);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_appManager);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  this->refcount_ = -1073741823;
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
