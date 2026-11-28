/*
 * XREFs of ?Attach@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@QEAAXPEAVCRemoveAppointmentOperation@@@Z @ 0x1801AA69C
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A76D8 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A77C0 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1801A77C0.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801ADE30 (-Release@-$RuntimeClass@U-$InterfaceList@UIRemoveAppointmentOperation@AppointmentsP_ea_1801ADE30.c)
 */

void __fastcall Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::Attach(
        Microsoft::WRL::ComPtr<CRemoveAppointmentOperation> *this,
        CRemoveAppointmentOperation *other)
{
  CRemoveAppointmentOperation *ptr; // rcx

  ptr = this->ptr_;
  if ( ptr )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  this->ptr_ = other;
}
