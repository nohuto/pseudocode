/*
 * XREFs of ?Release@CReplaceAppointmentOperation@@UEAAKXZ @ 0x1802B4DE0
 * Callers:
 *     ?Release@CReplaceAppointmentOperation@@W7EAAKXZ @ 0x1801DC820 (-Release@CReplaceAppointmentOperation@@W7EAAKXZ.c)
 *     ?Release@CReplaceAppointmentOperation@@WBA@EAAKXZ @ 0x1801DC830 (-Release@CReplaceAppointmentOperation@@WBA@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CReplaceAppointmentOperation::Release(__int64 this, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::ApplicationModel::Appointments::AppointmentsProvider::IReplaceAppointmentOperation,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
           this,
           a2);
}
