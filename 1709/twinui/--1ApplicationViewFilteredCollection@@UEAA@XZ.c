/*
 * XREFs of ??1ApplicationViewFilteredCollection@@UEAA@XZ @ 0x1803F2D20
 * Callers:
 *     ??_EApplicationViewFilteredCollection@@UEAAPEAXI@Z @ 0x1803F2F60 (--_EApplicationViewFilteredCollection@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Unregister@?$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@VApplicationViewCollectionRegistration@@@EventRegistrationHelpers@@QEAAXXZ @ 0x1803F3838 (-Unregister@-$EventListener@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicati.c)
 */

void __fastcall ApplicationViewFilteredCollection::~ApplicationViewFilteredCollection(
        ApplicationViewFilteredCollection *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_m_changeListeners; // rbx
  ITaskService *v3; // rsi
  unsigned __int64 i; // rbx

  p_m_changeListeners = (Microsoft::WRL::ComPtr<ITaskService> *)&this->m_changeListeners;
  if ( this->m_changeListeners._rgspCallbacks._parray )
  {
    v3 = 0LL;
    if ( this->m_changeListeners._rgspCallbacks._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((Microsoft::WRL::ComPtr<IGITCookieObject> *)&p_m_changeListeners[2].ptr_[(_QWORD)v3]);
        v3 = (ITaskService *)((char *)v3 + 1);
      }
      while ( v3 < p_m_changeListeners[3].ptr_ );
    }
    CoTaskMemFree(p_m_changeListeners[2].ptr_);
    p_m_changeListeners[2].ptr_ = 0LL;
  }
  p_m_changeListeners[3].ptr_ = 0LL;
  p_m_changeListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_m_changeListeners);
  EventRegistrationHelpers::EventListener<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener,ApplicationViewCollectionRegistration>::Unregister(&this->m_applicationViewChangeListener);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->m_applicationViewChangeListener._spRegistration);
  if ( this->m_filteredViews._parray )
  {
    for ( i = 0LL; i < this->m_filteredViews._celem; ++i )
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_filteredViews._parray[i]);
    CoTaskMemFree(this->m_filteredViews._parray);
    this->m_filteredViews._parray = 0LL;
  }
  this->m_filteredViews._celem = 0LL;
  this->m_filteredViews._celemCapacity = 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->m_viewCollection);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
}
