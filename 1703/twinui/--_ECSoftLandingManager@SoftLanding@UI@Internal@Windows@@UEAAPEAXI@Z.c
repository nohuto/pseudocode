/*
 * XREFs of ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x18042DE20
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDA@EAAPEAXI@Z @ 0x180137C70 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180034148 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z @ 0x1800BC334 (-Destroy@-$DestroyThreadPoolTimer@$0A@@details@wil@@SAXPEAU_TP_TIMER@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x180269ABC (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x18042DBC8 (--1-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U-$I.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x18042DC54 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingManager *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        char a2)
{
  _TP_TIMER *m_ptr; // rcx
  IRegistryChangeListener *ptr; // rcx

  SoftLandingTelemetry::PresentCreative::~PresentCreative(&this->_presentCreativeTelemetryActivity);
  m_ptr = this->_activationDelayTimer.m_ptr;
  if ( m_ptr )
    wil::details::DestroyThreadPoolTimer<0>::Destroy(m_ptr);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&this->_spCourtesyEngine);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((Microsoft::WRL::ComPtr<TabletModeToast> *)&this->_spActivePresenter);
  ptr = this->_spRegistryChangeListener.ptr_;
  if ( ptr )
  {
    this->_spRegistryChangeListener.ptr_ = 0LL;
    ptr->Release(ptr);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
