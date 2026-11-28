/*
 * XREFs of ?Attach@?$ComPtr@VCAppointmentHostedWindowActivationInfo@@@WRL@Microsoft@@QEAAXPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801AA670
 * Callers:
 *     ??$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@5@@Details@WRL@Microsoft@@YAJPEAPEAVCAppointmentHostedWindowActivationInfo@@AEAPEAUHWND__@@AEAURect@Foundation@Windows@@AEAW4Placement@Popups@UI@7@@Z @ 0x1801A71CC (--$MakeAndInitialize@VCAppointmentHostedWindowActivationInfo@@V1@AEAPEAUHWND__@@AEAURect@Foundat.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@ApplicationModel@Windows@@U?$InterfaceList@UIHostedFlyoutActivationInfo@Actions@ApplicationModel@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801AE0B0 (-Release@-$RuntimeClass@U-$InterfaceList@VCHostedFlyoutActivationInfoImpl@Actions@A_ea_1801AE0B0.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo>::Attach(
        Microsoft::WRL::ComPtr<CAppointmentHostedWindowActivationInfo> *this,
        CAppointmentHostedWindowActivationInfo *other)
{
  CAppointmentHostedWindowActivationInfo *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::CHostedFlyoutActivationInfoImpl,Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Actions::IHostedFlyoutActivationInfo,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  this->ptr_ = other;
}
