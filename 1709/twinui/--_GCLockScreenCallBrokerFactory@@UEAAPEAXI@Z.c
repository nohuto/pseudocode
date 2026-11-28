/*
 * XREFs of ??_GCLockScreenCallBrokerFactory@@UEAAPEAXI@Z @ 0x1802D17A0
 * Callers:
 *     ??_ECLockScreenCallBrokerFactory@@WBI@EAAPEAXI@Z @ 0x180106900 (--_ECLockScreenCallBrokerFactory@@WBI@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180072790 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Details@WRL@Microsoft@@UEAA@XZ @ 0x180163CE8 (--1-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00VCImmersiveShellComponent@@@Det.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UILockScreenCallBroker@@UILockScreenCallBrokerPriv@@UIImmersiveApplicationNotification@@UIImmersiveMonitorNotification@@UIImmersiveWindowMessageNotification@@UIImmersiveLayoutChanges@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1802D1B10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWR_ea_1802D1B10.c)
 */

CLockScreenCallBrokerFactory *__fastcall CLockScreenCallBrokerFactory::`scalar deleting destructor'(
        CLockScreenCallBrokerFactory *this,
        char a2)
{
  CLockScreenCallBroker *ptr; // rcx

  ptr = this->_spLockScreenCallBroker.ptr_;
  if ( ptr )
  {
    this->_spLockScreenCallBroker.ptr_ = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,ILockScreenCallBroker,ILockScreenCallBrokerPriv,IImmersiveApplicationNotification,IImmersiveMonitorNotification,IImmersiveWindowMessageNotification,IImmersiveLayoutChanges>::Release(ptr);
  }
  this->refcount_ = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,CImmersiveShellComponent>);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&this->_spunkSite);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
