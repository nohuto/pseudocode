/*
 * XREFs of ??1CSyncIAMEventHandler@@UEAA@XZ @ 0x1803412C4
 * Callers:
 *     ??_ECSyncIAMEventHandler@@UEAAPEAXI@Z @ 0x180341354 (--_ECSyncIAMEventHandler@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
 */

void __fastcall CSyncIAMEventHandler::~CSyncIAMEventHandler(CSyncIAMEventHandler *this)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_activeZbidChangedListeners; // rbx
  ITaskService *v3; // rsi

  p_activeZbidChangedListeners = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_activeZbidChangedListeners;
  if ( this->_activeZbidChangedListeners._rgspCallbacks._parray )
  {
    v3 = 0LL;
    if ( this->_activeZbidChangedListeners._rgspCallbacks._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((Microsoft::WRL::ComPtr<IGITCookieObject> *)&p_activeZbidChangedListeners[2].ptr_[(_QWORD)v3]);
        v3 = (ITaskService *)((char *)v3 + 1);
      }
      while ( v3 < p_activeZbidChangedListeners[3].ptr_ );
    }
    CoTaskMemFree(p_activeZbidChangedListeners[2].ptr_);
    p_activeZbidChangedListeners[2].ptr_ = 0LL;
  }
  p_activeZbidChangedListeners[3].ptr_ = 0LL;
  p_activeZbidChangedListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_activeZbidChangedListeners);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&this->_spZbidLastActiveMonitor);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
}
