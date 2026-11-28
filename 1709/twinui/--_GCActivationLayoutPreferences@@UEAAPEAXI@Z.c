/*
 * XREFs of ??_GCActivationLayoutPreferences@@UEAAPEAXI@Z @ 0x180194758
 * Callers:
 *     ??_ECActivationLayoutPreferences@@WCI@EAAPEAXI@Z @ 0x1800FF510 (--_ECActivationLayoutPreferences@@WCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Microsoft@@QEAA@XZ @ 0x180033F20 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VFtmBase@23@@Details@WRL@Micros.c)
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1801946F8 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponentWithGITSite@@UIImmersiveMonitorNotificationService@@UIImmersiveMonitorNotification@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1802E4500 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponentWithGI.c)
 */

CActivationLayoutPreferences *__fastcall CActivationLayoutPreferences::`scalar deleting destructor'(
        CActivationLayoutPreferences *this,
        char a2)
{
  unsigned __int64 i; // rdi

  if ( this->_rgPending._parray )
  {
    for ( i = 0LL; i < this->_rgPending._celem; ++i )
      CAutoMemPtr<PENDING_APP_LAUNCH>::`scalar deleting destructor'(&this->_rgPending._parray[i]);
    CoTaskMemFree(this->_rgPending._parray);
    this->_rgPending._parray = 0LL;
  }
  this->_rgPending._celem = 0LL;
  this->_rgPending._celemCapacity = 0LL;
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::FtmBase,IActivationLayoutPreferences,IPendingAppLaunches,IImmersiveApplicationNotification>);
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification>((Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponentWithGITSite,IImmersiveMonitorNotificationService,IImmersiveMonitorNotification> *)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
