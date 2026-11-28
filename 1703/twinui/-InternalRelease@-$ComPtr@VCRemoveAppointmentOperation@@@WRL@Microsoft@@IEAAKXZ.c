/*
 * XREFs of ?InternalRelease@?$ComPtr@VCRemoveAppointmentOperation@@@WRL@Microsoft@@IEAAKXZ @ 0x1801ACC48
 * Callers:
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAUDateTime@Foundation@Windows@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A76D8 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString_PolicyCoTaskM.c)
 *     ??$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@AEAV2@PEAVCAppointmentHostedWindowActivationInfo@@@Details@WRL@Microsoft@@YAJPEAPEAVCRemoveAppointmentOperation@@AEAV?$CMemString@UCMemString_PolicyCoTaskMem@@@@1$$QEAPEAVCAppointmentHostedWindowActivationInfo@@@Z @ 0x1801A77C0 (--$MakeAndInitialize@VCRemoveAppointmentOperation@@V1@AEAV-$CMemString@UCMemString__ea_1801A77C0.c)
 *     _lambda_0b3c22d4557baadd561146870ec5a239_::operator() @ 0x1801A9BEC (_lambda_0b3c22d4557baadd561146870ec5a239_--operator().c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIRemoveAppointmentOperation@AppointmentsProvider@Appointments@ApplicationModel@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801ADE30 (-Release@-$RuntimeClass@U-$InterfaceList@UIRemoveAppointmentOperation@AppointmentsP_ea_1801ADE30.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<CRemoveAppointmentOperation>::InternalRelease(
        Microsoft::WRL::ComPtr<CRemoveAppointmentOperation> *this)
{
  CRemoveAppointmentOperation *ptr; // rdx
  unsigned int result; // eax

  ptr = this->ptr_;
  result = 0;
  if ( this->ptr_ )
  {
    this->ptr_ = 0LL;
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IRemoveAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(ptr);
  }
  return result;
}
