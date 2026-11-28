/*
 * XREFs of ?Release@CAddAppointmentOperation@@UEAAKXZ @ 0x1801AE1C0
 * Callers:
 *     ?Release@CAddAppointmentOperation@@W7EAAKXZ @ 0x18012A9A0 (-Release@CAddAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CAddAppointmentOperation@@WBA@EAAKXZ @ 0x18012A9B0 (-Release@CAddAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CAddAppointmentOperation::Release(CAddAppointmentOperation *this)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IAddAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(this);
}
