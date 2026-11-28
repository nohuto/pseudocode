/*
 * XREFs of ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@UEAAPEAXI@Z @ 0x180508530
 * Callers:
 *     ??_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDA@EAAPEAXI@Z @ 0x1801EB9A0 (--_ECSoftLandingManager@SoftLanding@UI@Internal@Windows@@WDA@EAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x1802717E4 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$D.c)
 *     ?InternalRelease@?$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ @ 0x1804EB388 (-InternalRelease@-$ComPtr@VMiracastConnectionEventHwndForwarder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$RuntimeClass@U?$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U?$InterfaceList@VCImmersiveShellComponentWithGITSite@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAA@XZ @ 0x1805082AC (--1-$RuntimeClass@U-$InterfaceList@UISoftLandingExperience@SoftLanding@UI@Internal@Windows@@U-$I.c)
 *     ??1PresentCreative@SoftLandingTelemetry@@QEAA@XZ @ 0x180508348 (--1PresentCreative@SoftLandingTelemetry@@QEAA@XZ.c)
 */

Windows::Internal::UI::SoftLanding::CSoftLandingManager *__fastcall Windows::Internal::UI::SoftLanding::CSoftLandingManager::`vector deleting destructor'(
        Windows::Internal::UI::SoftLanding::CSoftLandingManager *this,
        char a2)
{
  volatile int *v4; // rdx
  __int64 v5; // rcx

  SoftLandingTelemetry::PresentCreative::~PresentCreative((Windows::Internal::UI::SoftLanding::CSoftLandingManager *)((char *)this + 176));
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,0,std::nullptr_t>>>((_TP_TIMER **)this + 21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 20);
  Microsoft::WRL::ComPtr<MiracastConnectionEventHwndForwarder>::InternalRelease((volatile int **)this + 18);
  v5 = *((_QWORD *)this + 17);
  if ( v5 )
  {
    *((_QWORD *)this + 17) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::~RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::UI::SoftLanding::ISoftLandingExperience,Microsoft::WRL::Details::InterfaceList<CImmersiveShellComponentWithGITSite,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>(
    this,
    v4);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
