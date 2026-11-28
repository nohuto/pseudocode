/*
 * XREFs of ??1CRudeWindowManager@@UEAA@XZ @ 0x1803CB6E8
 * Callers:
 *     ??_ECRudeWindowManager@@UEAAPEAXI@Z @ 0x1803CB810 (--_ECRudeWindowManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000C5E4 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18005163C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??1CImmersiveShellComponent@@UEAA@XZ @ 0x18018CB6C (--1CImmersiveShellComponent@@UEAA@XZ.c)
 */

void __fastcall CRudeWindowManager::~CRudeWindowManager(CRudeWindowManager *this)
{
  std::_Ref_count_base *Rep; // rcx
  IRudeWindowWin32Functions *ptr; // rcx
  unsigned __int64 i; // rsi

  Rep = this->m_lock._Rep;
  if ( Rep )
    std::_Ref_count_base::_Decref(Rep);
  ptr = this->m_win32.ptr_;
  if ( ptr )
  {
    this->m_win32.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_globalRudeWindowNotifications);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_monitor);
  if ( this->m_eventListeners._rgspCallbacks._parray )
  {
    for ( i = 0LL; i < this->m_eventListeners._rgspCallbacks._celem; ++i )
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners._rgspCallbacks._parray[i]);
    CoTaskMemFree(this->m_eventListeners._rgspCallbacks._parray);
    this->m_eventListeners._rgspCallbacks._parray = 0LL;
  }
  this->m_eventListeners._rgspCallbacks._celem = 0LL;
  this->m_eventListeners._rgspCallbacks._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_eventListeners);
  this->refcount_ = -1073741823;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->marshaller_);
  CImmersiveShellComponent::~CImmersiveShellComponent(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponent,Microsoft::WRL::Details::Nil>,1,1>);
  CWRLObjectWithGITSite::~CWRLObjectWithGITSite(this);
}
