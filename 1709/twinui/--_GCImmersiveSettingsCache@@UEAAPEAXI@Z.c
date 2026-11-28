/*
 * XREFs of ??_GCImmersiveSettingsCache@@UEAAPEAXI@Z @ 0x1803A2204
 * Callers:
 *     ??_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z @ 0x18010B5B0 (--_ECImmersiveSettingsCache@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ @ 0x1800A71C4 (-InternalRelease@-$ComPtr@UIGITCookieObject@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponentWithGITSite@@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802E4500 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponentWithGI.c)
 */

CImmersiveSettingsCache *__fastcall CImmersiveSettingsCache::`scalar deleting destructor'(
        CImmersiveSettingsCache *this,
        char a2)
{
  Microsoft::WRL::ComPtr<ITaskService> *p_eventListeners; // rbx
  ITaskService *v5; // rsi

  p_eventListeners = (Microsoft::WRL::ComPtr<ITaskService> *)&this->_eventListeners;
  if ( this->_eventListeners._rgspCallbacks._parray )
  {
    v5 = 0LL;
    if ( this->_eventListeners._rgspCallbacks._celem )
    {
      do
      {
        Microsoft::WRL::ComPtr<IGITCookieObject>::InternalRelease((Microsoft::WRL::ComPtr<IGITCookieObject> *)&p_eventListeners[2].ptr_[(_QWORD)v5]);
        v5 = (ITaskService *)((char *)v5 + 1);
      }
      while ( v5 < p_eventListeners[3].ptr_ );
    }
    CoTaskMemFree(p_eventListeners[2].ptr_);
    p_eventListeners[2].ptr_ = 0LL;
  }
  p_eventListeners[3].ptr_ = 0LL;
  p_eventListeners[5].ptr_ = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(p_eventListeners);
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
